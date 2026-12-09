/* ------------------------------------------------------------
name: "belasynth_analog"
Code generated with Faust 2.95.5 (https://faust.grame.fr)
Compilation options: -lang cpp -fpga-mem-th 4 -cm -ec -ct 1 -cn ehw_dsp_gen -scn ehw_dsp -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0 -vec -lv 0 -vs 32
------------------------------------------------------------ */

#ifndef  __ehw_dsp_gen_H__
#define  __ehw_dsp_gen_H__

#ifndef FAUSTFLOAT
#define FAUSTFLOAT float
#endif 

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <math.h>
#ifndef FAUST_INT_WRAP
#define FAUST_INT_WRAP
inline int faust_wrap_add(int a, int b) { return int((unsigned int)a + (unsigned int)b); }
inline int faust_wrap_sub(int a, int b) { return int((unsigned int)a - (unsigned int)b); }
inline int faust_wrap_mul(int a, int b) { return int((unsigned int)a * (unsigned int)b); }
#endif


#ifndef FAUSTCLASS 
#define FAUSTCLASS ehw_dsp_gen
#endif

#ifdef __APPLE__ 
#define exp10f __exp10f
#define exp10 __exp10
#endif

#if defined(_WIN32)
#define RESTRICT __restrict
#else
#define RESTRICT __restrict__
#endif

class ehw_dsp_genSIG0 {
	
  private:
	
	int iVec4[2];
	int iRec8[2];
	int fSampleRate;
	
  public:
	
	int getNumInputsehw_dsp_genSIG0() {
		return 0;
	}
	int getNumOutputsehw_dsp_genSIG0() {
		return 1;
	}
	
	void instanceInitehw_dsp_genSIG0(int sample_rate) {
		fSampleRate = sample_rate;
		for (int l11 = 0; l11 < 2; l11 = faust_wrap_add(l11, 1)) {
			iVec4[l11] = 0;
		}
		for (int l12 = 0; l12 < 2; l12 = faust_wrap_add(l12, 1)) {
			iRec8[l12] = 0;
		}
	}
	
	void fillehw_dsp_genSIG0(int count, float* table) {
		for (int i1 = 0; i1 < count; i1 = faust_wrap_add(i1, 1)) {
			iVec4[0] = 1;
			iRec8[0] = (faust_wrap_add(iVec4[1], iRec8[1])) % 65536;
			table[i1] = std::sin(9.58738e-05f * static_cast<float>(iRec8[0]));
			iVec4[1] = iVec4[0];
			iRec8[1] = iRec8[0];
		}
	}

};

static ehw_dsp_genSIG0* newehw_dsp_genSIG0() { return (ehw_dsp_genSIG0*)new ehw_dsp_genSIG0(); }
static void deleteehw_dsp_genSIG0(ehw_dsp_genSIG0* dsp) { delete dsp; }

static float ftbl0ehw_dsp_genSIG0[65537];

class ehw_dsp_gen : public ehw_dsp {
	
 private:
	
	FAUSTFLOAT fButton0;
	int iSlow0;
	int iVec0_perm[4];
	int iVec1_perm[4];
	int iRec1_perm[4];
	int fSampleRate;
	float fConst0;
	float fConst1;
	FAUSTFLOAT fHslider0;
	float fSlow1;
	FAUSTFLOAT fHslider1;
	float fSlow2;
	int iSlow3;
	FAUSTFLOAT fHslider2;
	float fSlow4;
	float fSlow5;
	float fYec0_perm[4];
	float fRec2_perm[4];
	float fConst2;
	FAUSTFLOAT fHslider3;
	float fSlow6;
	float fVec2_perm[4];
	float fRec6_perm[4];
	FAUSTFLOAT fHslider4;
	float fSlow7;
	float fVec3_perm[4];
	float fRec7_perm[4];
	FAUSTFLOAT fHslider5;
	FAUSTFLOAT fHslider6;
	float fSlow8;
	float fSlow9;
	int iRec3_perm[4];
	int iRec4_perm[4];
	float fRec5_perm[4];
	FAUSTFLOAT fEntry0;
	float fSlow10;
	int iRec9_perm[4];
	int iRec0_perm[4];
	FAUSTFLOAT fHbargraph0;
	
 public:
	ehw_dsp_gen() {
	}
	
	ehw_dsp_gen(const ehw_dsp_gen&) = default;
	
	virtual ~ehw_dsp_gen() = default;
	
	ehw_dsp_gen& operator=(const ehw_dsp_gen&) = default;
	
	void metadata(Meta* m) { 
		m->declare("aanl.lib/name", "Faust Antialiased Nonlinearities");
		m->declare("aanl.lib/version", "1.6.2");
		m->declare("analyzers.lib/name", "Faust Analyzer Library");
		m->declare("analyzers.lib/version", "1.6.5");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/version", "1.23.10");
		m->declare("compile_options", "-lang cpp -fpga-mem-th 4 -cm -ec -ct 1 -cn ehw_dsp_gen -scn ehw_dsp -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0 -vec -lv 0 -vs 32");
		m->declare("compressors.lib/name", "Faust Compressor Effect Library");
		m->declare("compressors.lib/version", "1.7.3");
		m->declare("debug.lib/name", "Faust Debug Library");
		m->declare("debug.lib/version", "0.5.1");
		m->declare("delays.lib/name", "Faust Delay Library");
		m->declare("delays.lib/version", "1.3.4");
		m->declare("demos.lib/name", "Faust Demos Library");
		m->declare("demos.lib/version", "1.8.2");
		m->declare("dx7.lib/version", "2.0.0");
		m->declare("envelopes.lib/adsre:author", "Julius O. Smith III");
		m->declare("envelopes.lib/adsre:licence", "LicenseRef-STK-4.3");
		m->declare("envelopes.lib/author", "GRAME");
		m->declare("envelopes.lib/copyright", "GRAME");
		m->declare("envelopes.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("envelopes.lib/name", "Faust Envelope Library");
		m->declare("envelopes.lib/version", "1.3.5");
		m->declare("fastmath.lib/author", "GRAME");
		m->declare("fastmath.lib/copyright", "GRAME");
		m->declare("fastmath.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("fastmath.lib/name", "Faust Fast Math Library");
		m->declare("fastmath.lib/version", "1.1.0");
		m->declare("fds.lib/author", "Romain Michon");
		m->declare("fds.lib/name", "Faust Finite Difference Schemes Library");
		m->declare("fds.lib/version", "1.1.2");
		m->declare("filename", "belasynth_analog.dsp");
		m->declare("filters.lib/name", "Faust Filters Library");
		m->declare("filters.lib/version", "1.13.7");
		m->declare("hoa.lib/author", "Pierre Guillot");
		m->declare("hoa.lib/copyright", "2012-2013 Guillot, Paris, Colafrancesco, CICM labex art H2H, U. Paris 8, 2019 Wargreen, 2022 Bonardi, Goutmann");
		m->declare("hoa.lib/name", "High Order Ambisonics library");
		m->declare("hoa.lib/version", "1.5.4");
		m->declare("hysteresis.lib/author", "Thomas Mandolini");
		m->declare("hysteresis.lib/contributor", "Bart Brouns a.k.a magnetophon");
		m->declare("hysteresis.lib/name", "Faust Hysteresis Library");
		m->declare("hysteresis.lib/version", "1.0.2");
		m->declare("interpolators.lib/name", "Faust Interpolator Library");
		m->declare("interpolators.lib/version", "1.7.0");
		m->declare("linearalgebra.lib/name", "Faust Linear Algebra Library");
		m->declare("linearalgebra.lib/version", "0.1.2");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.9.6");
		m->declare("mi.lib/author", "Romain Michon");
		m->declare("mi.lib/copyright", "2018-2020 GRAME / GIPSA-Lab");
		m->declare("mi.lib/name", "Faust mass-interaction physical modelling library");
		m->declare("mi.lib/version", "1.1.3");
		m->declare("misceffects.lib/name", "Misc Effects Library");
		m->declare("misceffects.lib/version", "2.7.5");
		m->declare("motion.lib/name", "Faust Motion Library");
		m->declare("motion.lib/version", "0.10.3");
		m->declare("name", "belasynth_analog");
		m->declare("noises.lib/name", "Faust Noise Generator Library");
		m->declare("noises.lib/version", "1.9.3");
		m->declare("operator.lib/version", "2.0.4");
		m->declare("oscillators.lib/name", "Faust Oscillator Library");
		m->declare("oscillators.lib/version", "1.9.6");
		m->declare("phaflangers.lib/name", "Faust Phaser and Flanger Library");
		m->declare("phaflangers.lib/version", "1.1.4");
		m->declare("physmodels.lib/name", "Faust Physical Models Library");
		m->declare("physmodels.lib/version", "1.2.15");
		m->declare("pinktrombone.lib/author", "David Braun (Faust port), Neil Thapen (original algorithm)");
		m->declare("pinktrombone.lib/license", "MIT");
		m->declare("pinktrombone.lib/name", "pinktrombone.lib");
		m->declare("pinktrombone.lib/version", "1.0.2");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.2");
		m->declare("quantizers.lib/name", "Faust Frequency Quantization Library");
		m->declare("quantizers.lib/version", "1.1.3");
		m->declare("reducemaps.lib/author", "Yann Orlarey");
		m->declare("reducemaps.lib/copyright", "Grame and Yann Orlarey");
		m->declare("reducemaps.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("reducemaps.lib/name", "Reduce Library");
		m->declare("reducemaps.lib/version", "1.2.2");
		m->declare("reverbs.lib/name", "Faust Reverb Library");
		m->declare("reverbs.lib/version", "1.6.2");
		m->declare("routes.lib/name", "Faust Signal Routing Library");
		m->declare("routes.lib/version", "1.4.1");
		m->declare("signals.lib/name", "Faust Routing Library");
		m->declare("signals.lib/version", "1.8.3");
		m->declare("soundfiles.lib/name", "Faust Soundfile Library");
		m->declare("soundfiles.lib/version", "1.7.3");
		m->declare("spats.lib/name", "Faust Spatialization Library");
		m->declare("spats.lib/version", "1.3.3");
		m->declare("synths.lib/name", "Faust Synthesizer Library");
		m->declare("synths.lib/version", "1.2.2");
		m->declare("vaeffects.lib/name", "Faust Virtual Analog Filter Effect Library");
		m->declare("vaeffects.lib/version", "1.7.2");
		m->declare("wdmodels.lib/name", "Faust Wave Digital Model Library");
		m->declare("wdmodels.lib/version", "2.0.1");
		m->declare("webaudio.lib/author", "GRAME");
		m->declare("webaudio.lib/copyright", "GRAME");
		m->declare("webaudio.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("webaudio.lib/name", "Faust WebAudio Filters Library");
		m->declare("webaudio.lib/version", "1.1.3");
	}

	virtual int getNumInputs() {
		return 0;
	}
	virtual int getNumOutputs() {
		return 1;
	}
	
	static void classInit(int sample_rate) {
		ehw_dsp_genSIG0* sig0 = newehw_dsp_genSIG0();
		sig0->instanceInitehw_dsp_genSIG0(sample_rate);
		sig0->fillehw_dsp_genSIG0(65537, ftbl0ehw_dsp_genSIG0);
		deleteehw_dsp_genSIG0(sig0);
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<float>(1.92e+05f, std::max<float>(5e+01f, static_cast<float>(fSampleRate)));
		fConst1 = 1.0f / fConst0;
		fConst2 = 1.0f - 44.1f / fConst0;
	}
	
	virtual void instanceResetUserInterface() {
		fButton0 = static_cast<FAUSTFLOAT>(0.0f);
		fHslider0 = static_cast<FAUSTFLOAT>(0.6f);
		fHslider1 = static_cast<FAUSTFLOAT>(0.25f);
		fHslider2 = static_cast<FAUSTFLOAT>(0.2f);
		fHslider3 = static_cast<FAUSTFLOAT>(0.2f);
		fHslider4 = static_cast<FAUSTFLOAT>(2.0f);
		fHslider5 = static_cast<FAUSTFLOAT>(4.4e+02f);
		fHslider6 = static_cast<FAUSTFLOAT>(0.0f);
		fEntry0 = static_cast<FAUSTFLOAT>(1.0f);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 4; l0 = faust_wrap_add(l0, 1)) {
			iVec0_perm[l0] = 0;
		}
		for (int l1 = 0; l1 < 4; l1 = faust_wrap_add(l1, 1)) {
			iVec1_perm[l1] = 0;
		}
		for (int l2 = 0; l2 < 4; l2 = faust_wrap_add(l2, 1)) {
			iRec1_perm[l2] = 0;
		}
		for (int l3 = 0; l3 < 4; l3 = faust_wrap_add(l3, 1)) {
			fYec0_perm[l3] = 0.0f;
		}
		for (int l4 = 0; l4 < 4; l4 = faust_wrap_add(l4, 1)) {
			fRec2_perm[l4] = 0.0f;
		}
		for (int l5 = 0; l5 < 4; l5 = faust_wrap_add(l5, 1)) {
			fVec2_perm[l5] = 0.0f;
		}
		for (int l6 = 0; l6 < 4; l6 = faust_wrap_add(l6, 1)) {
			fRec6_perm[l6] = 0.0f;
		}
		for (int l7 = 0; l7 < 4; l7 = faust_wrap_add(l7, 1)) {
			fVec3_perm[l7] = 0.0f;
		}
		for (int l8 = 0; l8 < 4; l8 = faust_wrap_add(l8, 1)) {
			fRec7_perm[l8] = 0.0f;
		}
		for (int l9 = 0; l9 < 4; l9 = faust_wrap_add(l9, 1)) {
			iRec3_perm[l9] = 0;
		}
		for (int l10 = 0; l10 < 4; l10 = faust_wrap_add(l10, 1)) {
			iRec4_perm[l10] = 0;
		}
		for (int l13 = 0; l13 < 4; l13 = faust_wrap_add(l13, 1)) {
			fRec5_perm[l13] = 0.0f;
		}
		for (int l14 = 0; l14 < 4; l14 = faust_wrap_add(l14, 1)) {
			iRec9_perm[l14] = 0;
		}
		for (int l15 = 0; l15 < 4; l15 = faust_wrap_add(l15, 1)) {
			iRec0_perm[l15] = 0;
		}
	}
	
	virtual void init(int sample_rate) {
		classInit(sample_rate);
		instanceInit(sample_rate);
	}
	
	virtual void instanceInit(int sample_rate) {
		instanceConstants(sample_rate);
		instanceResetUserInterface();
		instanceClear();
	}
	
	virtual ehw_dsp_gen* clone() {
		return new ehw_dsp_gen(*this);
	}
	
	virtual int getSampleRate() {
		return fSampleRate;
	}
	
	virtual void buildUserInterface(UI* ui_interface) {
		ui_interface->openVerticalBox("belasynth_analog");
		ui_interface->declare(&fHslider1, "BELA", "ANALOG_1");
		ui_interface->addHorizontalSlider("A", &fHslider1, FAUSTFLOAT(0.25f), FAUSTFLOAT(0.01f), FAUSTFLOAT(4.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider0, "BELA", "ANALOG_2");
		ui_interface->addHorizontalSlider("DR", &fHslider0, FAUSTFLOAT(0.6f), FAUSTFLOAT(0.01f), FAUSTFLOAT(8.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider2, "BELA", "ANALOG_3");
		ui_interface->addHorizontalSlider("S", &fHslider2, FAUSTFLOAT(0.2f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider6, "midi", "pitchwheel");
		ui_interface->addHorizontalSlider("bend", &fHslider6, FAUSTFLOAT(0.0f), FAUSTFLOAT(-2.0f), FAUSTFLOAT(2.0f), FAUSTFLOAT(0.01f));
		ui_interface->addHorizontalBargraph("env", &fHbargraph0, FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fHslider3, "midi", "ctrl 1");
		ui_interface->addHorizontalSlider("feedb", &fHslider3, FAUSTFLOAT(0.2f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.001f));
		ui_interface->declare(&fHslider5, "unit", "Hz");
		ui_interface->addHorizontalSlider("freq", &fHslider5, FAUSTFLOAT(4.4e+02f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(2e+04f), FAUSTFLOAT(1.0f));
		ui_interface->addNumEntry("gain", &fEntry0, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->addButton("gate", &fButton0);
		ui_interface->declare(&fHslider4, "BELA", "ANALOG_0");
		ui_interface->addHorizontalSlider("ratio", &fHslider4, FAUSTFLOAT(2.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(2e+01f), FAUSTFLOAT(0.01f));
		ui_interface->closeBox();
	}
	
	void control() {
		iSlow0 = static_cast<float>(fButton0) > 0.0f;
		fSlow1 = static_cast<float>(fHslider0);
		fSlow2 = static_cast<float>(fHslider1);
		iSlow3 = static_cast<int>(fConst0 * fSlow2);
		fSlow4 = static_cast<float>(iSlow0);
		fSlow5 = static_cast<float>(fHslider2) * fSlow4;
		fSlow6 = static_cast<float>(fHslider3);
		fSlow7 = static_cast<float>(fHslider4);
		fSlow8 = static_cast<float>(fHslider5) * std::pow(2.0f, 0.083333336f * static_cast<float>(fHslider6));
		fSlow9 = fSlow8 + -1.0f;
		fSlow10 = 1e+03f * static_cast<float>(fEntry0);
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* output0_ptr = outputs[0];
		int iVec0_tmp[36];
		int* iVec0 = &iVec0_tmp[4];
		int iVec1_tmp[36];
		int* iVec1 = &iVec1_tmp[4];
		int iRec1_tmp[36];
		int* iRec1 = &iRec1_tmp[4];
		int iZec0[32];
		int iZec1[32];
		float fYec0_tmp[36];
		float* fYec0 = &fYec0_tmp[4];
		float fRec2_tmp[36];
		float* fRec2 = &fRec2_tmp[4];
		float fVec2_tmp[36];
		float* fVec2 = &fVec2_tmp[4];
		float fRec6_tmp[36];
		float* fRec6 = &fRec6_tmp[4];
		float fVec3_tmp[36];
		float* fVec3 = &fVec3_tmp[4];
		float fRec7_tmp[36];
		float* fRec7 = &fRec7_tmp[4];
		int iZec2[32];
		float fZec3[32];
		float fZec4[32];
		float fZec5[32];
		int iZec6[32];
		int iRec3_tmp[36];
		int* iRec3 = &iRec3_tmp[4];
		int iRec4_tmp[36];
		int* iRec4 = &iRec4_tmp[4];
		float fZec7[32];
		int iZec8[32];
		float fZec9[32];
		float fRec5_tmp[36];
		float* fRec5 = &fRec5_tmp[4];
		float fZec10[32];
		float fZec11[32];
		float fZec12[32];
		float fZec13[32];
		int iZec14[32];
		int iRec9_tmp[36];
		int* iRec9 = &iRec9_tmp[4];
		int iRec0_tmp[36];
		int* iRec0 = &iRec0_tmp[4];
		float fZec15[32];
		int iZec16[32];
		float fZec17[32];
		int vindex = 0;
		/* Main loop */
		for (vindex = 0; vindex <= (faust_wrap_sub(count, 32)); vindex = faust_wrap_add(vindex, 32)) {
			FAUSTFLOAT* output0 = &output0_ptr[vindex];
			int vsize = 32;
			/* Vectorizable loop 0 */
			/* Pre code */
			for (int j0 = 0; j0 < 4; j0 = faust_wrap_add(j0, 1)) {
				iVec0_tmp[j0] = iVec0_perm[j0];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iVec0[i] = iSlow0;
			}
			/* Post code */
			for (int j1 = 0; j1 < 4; j1 = faust_wrap_add(j1, 1)) {
				iVec0_perm[j1] = iVec0_tmp[faust_wrap_add(vsize, j1)];
			}
			/* Vectorizable loop 1 */
			/* Pre code */
			for (int j2 = 0; j2 < 4; j2 = faust_wrap_add(j2, 1)) {
				iVec1_tmp[j2] = iVec1_perm[j2];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iVec1[i] = 1;
			}
			/* Post code */
			for (int j3 = 0; j3 < 4; j3 = faust_wrap_add(j3, 1)) {
				iVec1_perm[j3] = iVec1_tmp[faust_wrap_add(vsize, j3)];
			}
			/* Recursive loop 2 */
			/* Pre code */
			for (int j4 = 0; j4 < 4; j4 = faust_wrap_add(j4, 1)) {
				iRec1_tmp[j4] = iRec1_perm[j4];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec1[i] = faust_wrap_mul(iSlow0, faust_wrap_add(1, iRec1[faust_wrap_sub(i, 1)]));
			}
			/* Post code */
			for (int j5 = 0; j5 < 4; j5 = faust_wrap_add(j5, 1)) {
				iRec1_perm[j5] = iRec1_tmp[faust_wrap_add(vsize, j5)];
			}
			/* Vectorizable loop 3 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec0[i] = faust_wrap_sub(iSlow0, iVec0[faust_wrap_sub(i, 1)]);
			}
			/* Vectorizable loop 4 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec1[i] = (iRec1[i] < iSlow3) | (faust_wrap_mul(iZec0[i], iZec0[i] > 0));
			}
			/* Vectorizable loop 5 */
			/* Pre code */
			for (int j6 = 0; j6 < 4; j6 = faust_wrap_add(j6, 1)) {
				fYec0_tmp[j6] = fYec0_perm[j6];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fYec0[i] = ((iSlow0) ? ((iZec1[i]) ? fSlow4 : fSlow5) : 0.0f);
			}
			/* Post code */
			for (int j7 = 0; j7 < 4; j7 = faust_wrap_add(j7, 1)) {
				fYec0_perm[j7] = fYec0_tmp[faust_wrap_add(vsize, j7)];
			}
			/* Vectorizable loop 6 */
			/* Pre code */
			for (int j10 = 0; j10 < 4; j10 = faust_wrap_add(j10, 1)) {
				fVec2_tmp[j10] = fVec2_perm[j10];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fVec2[i] = fSlow6;
			}
			/* Post code */
			for (int j11 = 0; j11 < 4; j11 = faust_wrap_add(j11, 1)) {
				fVec2_perm[j11] = fVec2_tmp[faust_wrap_add(vsize, j11)];
			}
			/* Vectorizable loop 7 */
			/* Pre code */
			for (int j14 = 0; j14 < 4; j14 = faust_wrap_add(j14, 1)) {
				fVec3_tmp[j14] = fVec3_perm[j14];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fVec3[i] = fSlow7;
			}
			/* Post code */
			for (int j15 = 0; j15 < 4; j15 = faust_wrap_add(j15, 1)) {
				fVec3_perm[j15] = fVec3_tmp[faust_wrap_add(vsize, j15)];
			}
			/* Recursive loop 8 */
			/* Pre code */
			for (int j8 = 0; j8 < 4; j8 = faust_wrap_add(j8, 1)) {
				fRec2_tmp[j8] = fRec2_perm[j8];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec2[i] = ((0) ? 0.0f : std::exp(-(fConst1 / ((0) ? 1.0f : 0.1447178f * ((iSlow0) ? ((iZec1[i]) ? fSlow2 : fSlow1) : fSlow1))))) * (fRec2[faust_wrap_sub(i, 1)] + std::min<float>(3.4028235e+38f, fYec0[faust_wrap_sub(i, 1)] - fYec0[i]));
			}
			/* Post code */
			for (int j9 = 0; j9 < 4; j9 = faust_wrap_add(j9, 1)) {
				fRec2_perm[j9] = fRec2_tmp[faust_wrap_add(vsize, j9)];
			}
			/* Recursive loop 9 */
			/* Pre code */
			for (int j12 = 0; j12 < 4; j12 = faust_wrap_add(j12, 1)) {
				fRec6_tmp[j12] = fRec6_perm[j12];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec6[i] = fConst2 * (std::min<float>(3.4028235e+38f, fVec2[faust_wrap_sub(i, 1)] - fSlow6) + fRec6[faust_wrap_sub(i, 1)]);
			}
			/* Post code */
			for (int j13 = 0; j13 < 4; j13 = faust_wrap_add(j13, 1)) {
				fRec6_perm[j13] = fRec6_tmp[faust_wrap_add(vsize, j13)];
			}
			/* Recursive loop 10 */
			/* Pre code */
			for (int j16 = 0; j16 < 4; j16 = faust_wrap_add(j16, 1)) {
				fRec7_tmp[j16] = fRec7_perm[j16];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec7[i] = fConst2 * (std::min<float>(3.4028235e+38f, fVec3[faust_wrap_sub(i, 1)] - fSlow7) + fRec7[faust_wrap_sub(i, 1)]);
			}
			/* Post code */
			for (int j17 = 0; j17 < 4; j17 = faust_wrap_add(j17, 1)) {
				fRec7_perm[j17] = fRec7_tmp[faust_wrap_add(vsize, j17)];
			}
			/* Vectorizable loop 11 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec2[i] = faust_wrap_sub(1, iVec1[faust_wrap_sub(i, 1)]);
			}
			/* Recursive loop 12 */
			/* Pre code */
			for (int j18 = 0; j18 < 4; j18 = faust_wrap_add(j18, 1)) {
				iRec3_tmp[j18] = iRec3_perm[j18];
			}
			for (int j20 = 0; j20 < 4; j20 = faust_wrap_add(j20, 1)) {
				iRec4_tmp[j20] = iRec4_perm[j20];
			}
			for (int j22 = 0; j22 < 4; j22 = faust_wrap_add(j22, 1)) {
				fRec5_tmp[j22] = fRec5_perm[j22];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec3[i] = fConst1 * (fSlow9 * fRec5[faust_wrap_sub(i, 1)] * (fSlow6 + fRec6[i]) + fSlow8 * (fSlow7 + fRec7[i]));
				fZec4[i] = 1.0737418e+09f * (fZec3[i] - std::rint(fZec3[i]));
				fZec5[i] = std::floor(fZec4[i]);
				iZec6[i] = faust_wrap_add(iRec4[faust_wrap_sub(i, 1)], static_cast<int>(16777216.0f * (fZec4[i] - fZec5[i])));
				iRec3[i] = ((iZec2[i]) ? 0 : (faust_wrap_add(faust_wrap_add(iRec3[faust_wrap_sub(i, 1)], static_cast<int>(fZec5[i])), iZec6[i] >> 24)) & 1073741823);
				iRec4[i] = ((iZec2[i]) ? 0 : iZec6[i] & 16777215);
				fZec7[i] = 0.00390625f * static_cast<float>(iRec3[i] >> 6);
				iZec8[i] = static_cast<int>(fZec7[i]);
				fZec9[i] = ftbl0ehw_dsp_genSIG0[std::max<int>(0, std::min<int>(iZec8[i], 65536))];
				fRec5[i] = fZec9[i] + (fZec7[i] - std::floor(fZec7[i])) * (ftbl0ehw_dsp_genSIG0[std::max<int>(0, std::min<int>(faust_wrap_add(1, iZec8[i]), 65536))] - fZec9[i]);
			}
			/* Post code */
			for (int j19 = 0; j19 < 4; j19 = faust_wrap_add(j19, 1)) {
				iRec3_perm[j19] = iRec3_tmp[faust_wrap_add(vsize, j19)];
			}
			for (int j21 = 0; j21 < 4; j21 = faust_wrap_add(j21, 1)) {
				iRec4_perm[j21] = iRec4_tmp[faust_wrap_add(vsize, j21)];
			}
			for (int j23 = 0; j23 < 4; j23 = faust_wrap_add(j23, 1)) {
				fRec5_perm[j23] = fRec5_tmp[faust_wrap_add(vsize, j23)];
			}
			/* Vectorizable loop 13 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec10[i] = fYec0[i] + fRec2[i];
			}
			/* Vectorizable loop 14 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec11[i] = fConst1 * (fSlow8 + fSlow10 * fZec10[i] * fRec5[i]);
			}
			/* Vectorizable loop 15 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec12[i] = 1.0737418e+09f * (fZec11[i] - std::rint(fZec11[i]));
			}
			/* Vectorizable loop 16 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec13[i] = std::floor(fZec12[i]);
			}
			/* Recursive loop 17 */
			/* Pre code */
			for (int j24 = 0; j24 < 4; j24 = faust_wrap_add(j24, 1)) {
				iRec9_tmp[j24] = iRec9_perm[j24];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec14[i] = faust_wrap_add(iRec9[faust_wrap_sub(i, 1)], static_cast<int>(16777216.0f * (fZec12[i] - fZec13[i])));
				iRec9[i] = ((iZec2[i]) ? 0 : iZec14[i] & 16777215);
			}
			/* Post code */
			for (int j25 = 0; j25 < 4; j25 = faust_wrap_add(j25, 1)) {
				iRec9_perm[j25] = iRec9_tmp[faust_wrap_add(vsize, j25)];
			}
			/* Recursive loop 18 */
			/* Pre code */
			for (int j26 = 0; j26 < 4; j26 = faust_wrap_add(j26, 1)) {
				iRec0_tmp[j26] = iRec0_perm[j26];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec0[i] = ((iZec2[i]) ? 0 : (faust_wrap_add(faust_wrap_add(iRec0[faust_wrap_sub(i, 1)], static_cast<int>(fZec13[i])), iZec14[i] >> 24)) & 1073741823);
			}
			/* Post code */
			for (int j27 = 0; j27 < 4; j27 = faust_wrap_add(j27, 1)) {
				iRec0_perm[j27] = iRec0_tmp[faust_wrap_add(vsize, j27)];
			}
			/* Vectorizable loop 19 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec15[i] = 0.00390625f * static_cast<float>(iRec0[i] >> 6);
			}
			/* Vectorizable loop 20 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec16[i] = static_cast<int>(fZec15[i]);
			}
			/* Vectorizable loop 21 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec17[i] = ftbl0ehw_dsp_genSIG0[std::max<int>(0, std::min<int>(iZec16[i], 65536))];
			}
			/* Vectorizable loop 22 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fHbargraph0 = static_cast<FAUSTFLOAT>(fZec10[i]);
				output0[i] = static_cast<FAUSTFLOAT>(0.2f * (fZec17[i] + (fZec15[i] - std::floor(fZec15[i])) * (ftbl0ehw_dsp_genSIG0[std::max<int>(0, std::min<int>(faust_wrap_add(1, iZec16[i]), 65536))] - fZec17[i])) * static_cast<float>(fHbargraph0)) + output0[i];
			}
		}
		/* Remaining frames */
		if (vindex < count) {
			FAUSTFLOAT* output0 = &output0_ptr[vindex];
			int vsize = faust_wrap_sub(count, vindex);
			/* Vectorizable loop 0 */
			/* Pre code */
			for (int j0 = 0; j0 < 4; j0 = faust_wrap_add(j0, 1)) {
				iVec0_tmp[j0] = iVec0_perm[j0];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iVec0[i] = iSlow0;
			}
			/* Post code */
			for (int j1 = 0; j1 < 4; j1 = faust_wrap_add(j1, 1)) {
				iVec0_perm[j1] = iVec0_tmp[faust_wrap_add(vsize, j1)];
			}
			/* Vectorizable loop 1 */
			/* Pre code */
			for (int j2 = 0; j2 < 4; j2 = faust_wrap_add(j2, 1)) {
				iVec1_tmp[j2] = iVec1_perm[j2];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iVec1[i] = 1;
			}
			/* Post code */
			for (int j3 = 0; j3 < 4; j3 = faust_wrap_add(j3, 1)) {
				iVec1_perm[j3] = iVec1_tmp[faust_wrap_add(vsize, j3)];
			}
			/* Recursive loop 2 */
			/* Pre code */
			for (int j4 = 0; j4 < 4; j4 = faust_wrap_add(j4, 1)) {
				iRec1_tmp[j4] = iRec1_perm[j4];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec1[i] = faust_wrap_mul(iSlow0, faust_wrap_add(1, iRec1[faust_wrap_sub(i, 1)]));
			}
			/* Post code */
			for (int j5 = 0; j5 < 4; j5 = faust_wrap_add(j5, 1)) {
				iRec1_perm[j5] = iRec1_tmp[faust_wrap_add(vsize, j5)];
			}
			/* Vectorizable loop 3 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec0[i] = faust_wrap_sub(iSlow0, iVec0[faust_wrap_sub(i, 1)]);
			}
			/* Vectorizable loop 4 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec1[i] = (iRec1[i] < iSlow3) | (faust_wrap_mul(iZec0[i], iZec0[i] > 0));
			}
			/* Vectorizable loop 5 */
			/* Pre code */
			for (int j6 = 0; j6 < 4; j6 = faust_wrap_add(j6, 1)) {
				fYec0_tmp[j6] = fYec0_perm[j6];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fYec0[i] = ((iSlow0) ? ((iZec1[i]) ? fSlow4 : fSlow5) : 0.0f);
			}
			/* Post code */
			for (int j7 = 0; j7 < 4; j7 = faust_wrap_add(j7, 1)) {
				fYec0_perm[j7] = fYec0_tmp[faust_wrap_add(vsize, j7)];
			}
			/* Vectorizable loop 6 */
			/* Pre code */
			for (int j10 = 0; j10 < 4; j10 = faust_wrap_add(j10, 1)) {
				fVec2_tmp[j10] = fVec2_perm[j10];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fVec2[i] = fSlow6;
			}
			/* Post code */
			for (int j11 = 0; j11 < 4; j11 = faust_wrap_add(j11, 1)) {
				fVec2_perm[j11] = fVec2_tmp[faust_wrap_add(vsize, j11)];
			}
			/* Vectorizable loop 7 */
			/* Pre code */
			for (int j14 = 0; j14 < 4; j14 = faust_wrap_add(j14, 1)) {
				fVec3_tmp[j14] = fVec3_perm[j14];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fVec3[i] = fSlow7;
			}
			/* Post code */
			for (int j15 = 0; j15 < 4; j15 = faust_wrap_add(j15, 1)) {
				fVec3_perm[j15] = fVec3_tmp[faust_wrap_add(vsize, j15)];
			}
			/* Recursive loop 8 */
			/* Pre code */
			for (int j8 = 0; j8 < 4; j8 = faust_wrap_add(j8, 1)) {
				fRec2_tmp[j8] = fRec2_perm[j8];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec2[i] = ((0) ? 0.0f : std::exp(-(fConst1 / ((0) ? 1.0f : 0.1447178f * ((iSlow0) ? ((iZec1[i]) ? fSlow2 : fSlow1) : fSlow1))))) * (fRec2[faust_wrap_sub(i, 1)] + std::min<float>(3.4028235e+38f, fYec0[faust_wrap_sub(i, 1)] - fYec0[i]));
			}
			/* Post code */
			for (int j9 = 0; j9 < 4; j9 = faust_wrap_add(j9, 1)) {
				fRec2_perm[j9] = fRec2_tmp[faust_wrap_add(vsize, j9)];
			}
			/* Recursive loop 9 */
			/* Pre code */
			for (int j12 = 0; j12 < 4; j12 = faust_wrap_add(j12, 1)) {
				fRec6_tmp[j12] = fRec6_perm[j12];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec6[i] = fConst2 * (std::min<float>(3.4028235e+38f, fVec2[faust_wrap_sub(i, 1)] - fSlow6) + fRec6[faust_wrap_sub(i, 1)]);
			}
			/* Post code */
			for (int j13 = 0; j13 < 4; j13 = faust_wrap_add(j13, 1)) {
				fRec6_perm[j13] = fRec6_tmp[faust_wrap_add(vsize, j13)];
			}
			/* Recursive loop 10 */
			/* Pre code */
			for (int j16 = 0; j16 < 4; j16 = faust_wrap_add(j16, 1)) {
				fRec7_tmp[j16] = fRec7_perm[j16];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec7[i] = fConst2 * (std::min<float>(3.4028235e+38f, fVec3[faust_wrap_sub(i, 1)] - fSlow7) + fRec7[faust_wrap_sub(i, 1)]);
			}
			/* Post code */
			for (int j17 = 0; j17 < 4; j17 = faust_wrap_add(j17, 1)) {
				fRec7_perm[j17] = fRec7_tmp[faust_wrap_add(vsize, j17)];
			}
			/* Vectorizable loop 11 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec2[i] = faust_wrap_sub(1, iVec1[faust_wrap_sub(i, 1)]);
			}
			/* Recursive loop 12 */
			/* Pre code */
			for (int j18 = 0; j18 < 4; j18 = faust_wrap_add(j18, 1)) {
				iRec3_tmp[j18] = iRec3_perm[j18];
			}
			for (int j20 = 0; j20 < 4; j20 = faust_wrap_add(j20, 1)) {
				iRec4_tmp[j20] = iRec4_perm[j20];
			}
			for (int j22 = 0; j22 < 4; j22 = faust_wrap_add(j22, 1)) {
				fRec5_tmp[j22] = fRec5_perm[j22];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec3[i] = fConst1 * (fSlow9 * fRec5[faust_wrap_sub(i, 1)] * (fSlow6 + fRec6[i]) + fSlow8 * (fSlow7 + fRec7[i]));
				fZec4[i] = 1.0737418e+09f * (fZec3[i] - std::rint(fZec3[i]));
				fZec5[i] = std::floor(fZec4[i]);
				iZec6[i] = faust_wrap_add(iRec4[faust_wrap_sub(i, 1)], static_cast<int>(16777216.0f * (fZec4[i] - fZec5[i])));
				iRec3[i] = ((iZec2[i]) ? 0 : (faust_wrap_add(faust_wrap_add(iRec3[faust_wrap_sub(i, 1)], static_cast<int>(fZec5[i])), iZec6[i] >> 24)) & 1073741823);
				iRec4[i] = ((iZec2[i]) ? 0 : iZec6[i] & 16777215);
				fZec7[i] = 0.00390625f * static_cast<float>(iRec3[i] >> 6);
				iZec8[i] = static_cast<int>(fZec7[i]);
				fZec9[i] = ftbl0ehw_dsp_genSIG0[std::max<int>(0, std::min<int>(iZec8[i], 65536))];
				fRec5[i] = fZec9[i] + (fZec7[i] - std::floor(fZec7[i])) * (ftbl0ehw_dsp_genSIG0[std::max<int>(0, std::min<int>(faust_wrap_add(1, iZec8[i]), 65536))] - fZec9[i]);
			}
			/* Post code */
			for (int j19 = 0; j19 < 4; j19 = faust_wrap_add(j19, 1)) {
				iRec3_perm[j19] = iRec3_tmp[faust_wrap_add(vsize, j19)];
			}
			for (int j21 = 0; j21 < 4; j21 = faust_wrap_add(j21, 1)) {
				iRec4_perm[j21] = iRec4_tmp[faust_wrap_add(vsize, j21)];
			}
			for (int j23 = 0; j23 < 4; j23 = faust_wrap_add(j23, 1)) {
				fRec5_perm[j23] = fRec5_tmp[faust_wrap_add(vsize, j23)];
			}
			/* Vectorizable loop 13 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec10[i] = fYec0[i] + fRec2[i];
			}
			/* Vectorizable loop 14 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec11[i] = fConst1 * (fSlow8 + fSlow10 * fZec10[i] * fRec5[i]);
			}
			/* Vectorizable loop 15 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec12[i] = 1.0737418e+09f * (fZec11[i] - std::rint(fZec11[i]));
			}
			/* Vectorizable loop 16 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec13[i] = std::floor(fZec12[i]);
			}
			/* Recursive loop 17 */
			/* Pre code */
			for (int j24 = 0; j24 < 4; j24 = faust_wrap_add(j24, 1)) {
				iRec9_tmp[j24] = iRec9_perm[j24];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec14[i] = faust_wrap_add(iRec9[faust_wrap_sub(i, 1)], static_cast<int>(16777216.0f * (fZec12[i] - fZec13[i])));
				iRec9[i] = ((iZec2[i]) ? 0 : iZec14[i] & 16777215);
			}
			/* Post code */
			for (int j25 = 0; j25 < 4; j25 = faust_wrap_add(j25, 1)) {
				iRec9_perm[j25] = iRec9_tmp[faust_wrap_add(vsize, j25)];
			}
			/* Recursive loop 18 */
			/* Pre code */
			for (int j26 = 0; j26 < 4; j26 = faust_wrap_add(j26, 1)) {
				iRec0_tmp[j26] = iRec0_perm[j26];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec0[i] = ((iZec2[i]) ? 0 : (faust_wrap_add(faust_wrap_add(iRec0[faust_wrap_sub(i, 1)], static_cast<int>(fZec13[i])), iZec14[i] >> 24)) & 1073741823);
			}
			/* Post code */
			for (int j27 = 0; j27 < 4; j27 = faust_wrap_add(j27, 1)) {
				iRec0_perm[j27] = iRec0_tmp[faust_wrap_add(vsize, j27)];
			}
			/* Vectorizable loop 19 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec15[i] = 0.00390625f * static_cast<float>(iRec0[i] >> 6);
			}
			/* Vectorizable loop 20 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec16[i] = static_cast<int>(fZec15[i]);
			}
			/* Vectorizable loop 21 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec17[i] = ftbl0ehw_dsp_genSIG0[std::max<int>(0, std::min<int>(iZec16[i], 65536))];
			}
			/* Vectorizable loop 22 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fHbargraph0 = static_cast<FAUSTFLOAT>(fZec10[i]);
				output0[i] = static_cast<FAUSTFLOAT>(0.2f * (fZec17[i] + (fZec15[i] - std::floor(fZec15[i])) * (ftbl0ehw_dsp_genSIG0[std::max<int>(0, std::min<int>(faust_wrap_add(1, iZec16[i]), 65536))] - fZec17[i])) * static_cast<float>(fHbargraph0)) + output0[i];
			}
		}
	}

};

#endif
