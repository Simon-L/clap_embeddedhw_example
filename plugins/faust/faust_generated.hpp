/* ------------------------------------------------------------

declare name "churchOrgan";
declare author "Remi Chapelle";

import("stdfaust.lib");

f = hslider("[00]freq[unit:Hz]",440,50,1000,0.1);
g = hslider("[01]gain",1,0,1,0.01);
t = button("[10]gate") : si.smoo;
p8 = hslider("[03]gain 8ve partial",1,0,1,0.01);
p5 = hslider("[04]gain 5th partial",1,0,1,0.01);
p3 = hslider("[05]gain 3d partial",1,0,1,0.01);
px = hslider("[06]gain other partials",0.05,0,1,0.01);
p0 = hslider("[02]gain fundamental",1,0,1,0.01);
psub = hslider("[07]gain lower octave",1,0,1,0.01);
nog = hslider("[08]noise gain",0.01,0,1,0.001);
pg = hslider("[09]gain preset",1,0,1,0.01);

//Instrument

orgue =
    os.osc(f)          *p0
        + os.osc(f*2)   *p8
        + os.osc(f*0.25) *psub*0.3
        + os.osc(f*0.5) *psub*0.5
        + os.osc(f*1.5) *p5*0.3
        + os.osc(f*3)   *p5*0.9
        + os.osc(f*4)   *p8*0.8
        + os.osc(f*5)   *p3*0.7
        + os.osc(f*6)   *p5*0.6
        + os.osc(f*7)   *px*0.5
        + os.osc(f*8)   *p8*0.6
        + os.osc(f*9)   *px*0.3
        + os.osc(f*10)  *p3*0.2
        + os.osc(f*11)  *px*0.15
        + os.osc(f*12)  *p5*0.1
        + os.osc(f*13)  *px*0.8
        + os.osc(f*14)  *px*0.6
        + os.osc(f*15)  *px*0.5
        + os.osc(f*16)  *p8*0.4
        + no.noise*nog;

process = orgue*g*t : *(0.1) : _;

author: "Remi Chapelle"
name: "churchOrgan"
Code generated with Faust 2.95.5 (https://faust.grame.fr)
Compilation options: -lang cpp -fpga-mem-th 4 -ec -ct 1 -cn organ -scn class -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0 -vec -lv 0 -vs 32
------------------------------------------------------------ */

#ifndef  __organ_H__
#define  __organ_H__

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
#define FAUSTCLASS organ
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

class organSIG0 {
	
  private:
	
	int iVec2[2];
	int iRec40[2];
	int fSampleRate;
	
  public:
	
	int getNumInputsorganSIG0() {
		return 0;
	}
	int getNumOutputsorganSIG0() {
		return 1;
	}
	
	void instanceInitorganSIG0(int sample_rate) {
		fSampleRate = sample_rate;
		for (int l42 = 0; l42 < 2; l42 = faust_wrap_add(l42, 1)) {
			iVec2[l42] = 0;
		}
		for (int l43 = 0; l43 < 2; l43 = faust_wrap_add(l43, 1)) {
			iRec40[l43] = 0;
		}
	}
	
	void fillorganSIG0(int count, float* table) {
		for (int i1 = 0; i1 < count; i1 = faust_wrap_add(i1, 1)) {
			iVec2[0] = 1;
			iRec40[0] = (faust_wrap_add(iVec2[1], iRec40[1])) % 65536;
			table[i1] = std::sin(9.58738e-05f * static_cast<float>(iRec40[0]));
			iVec2[1] = iVec2[0];
			iRec40[1] = iRec40[0];
		}
	}

};

static organSIG0* neworganSIG0() { return (organSIG0*)new organSIG0(); }
static void deleteorganSIG0(organSIG0* dsp) { delete dsp; }

static float ftbl0organSIG0[65536];

class ehw_dsp_gen : public ehw_dsp {
	
 private:
	
	int iVec0_perm[4];
	int fSampleRate;
	float fConst0;
	float fConst1;
	FAUSTFLOAT fHslider0;
	float fSlow0;
	float fSlow1;
	float fSlow2;
	float fSlow3;
	int iSlow4;
	int iRec1_perm[4];
	int iSlow5;
	int iRec0_perm[4];
	float fConst2;
	float fSlow6;
	float fSlow7;
	float fSlow8;
	int iSlow9;
	int iRec3_perm[4];
	int iSlow10;
	int iRec2_perm[4];
	float fConst3;
	float fSlow11;
	float fSlow12;
	float fSlow13;
	int iSlow14;
	int iRec5_perm[4];
	int iSlow15;
	int iRec4_perm[4];
	float fConst4;
	float fSlow16;
	float fSlow17;
	float fSlow18;
	int iSlow19;
	int iRec7_perm[4];
	int iSlow20;
	int iRec6_perm[4];
	float fConst5;
	float fSlow21;
	float fSlow22;
	float fSlow23;
	int iSlow24;
	int iRec9_perm[4];
	int iSlow25;
	int iRec8_perm[4];
	float fConst6;
	float fSlow26;
	float fSlow27;
	float fSlow28;
	int iSlow29;
	int iRec11_perm[4];
	int iSlow30;
	int iRec10_perm[4];
	float fConst7;
	float fSlow31;
	float fSlow32;
	float fSlow33;
	int iSlow34;
	int iRec13_perm[4];
	int iSlow35;
	int iRec12_perm[4];
	float fConst8;
	float fSlow36;
	float fSlow37;
	float fSlow38;
	int iSlow39;
	int iRec15_perm[4];
	int iSlow40;
	int iRec14_perm[4];
	float fConst9;
	float fSlow41;
	float fSlow42;
	float fSlow43;
	int iSlow44;
	int iRec17_perm[4];
	int iSlow45;
	int iRec16_perm[4];
	float fConst10;
	float fSlow46;
	float fSlow47;
	float fSlow48;
	int iSlow49;
	int iRec19_perm[4];
	int iSlow50;
	int iRec18_perm[4];
	float fConst11;
	float fSlow51;
	float fSlow52;
	float fSlow53;
	int iSlow54;
	int iRec21_perm[4];
	int iSlow55;
	int iRec20_perm[4];
	float fConst12;
	float fSlow56;
	float fSlow57;
	float fSlow58;
	int iSlow59;
	int iRec23_perm[4];
	int iSlow60;
	int iRec22_perm[4];
	float fConst13;
	float fSlow61;
	float fSlow62;
	float fSlow63;
	int iSlow64;
	int iRec25_perm[4];
	int iSlow65;
	int iRec24_perm[4];
	float fConst14;
	float fSlow66;
	float fSlow67;
	float fSlow68;
	int iSlow69;
	int iRec27_perm[4];
	int iSlow70;
	int iRec26_perm[4];
	float fConst15;
	float fSlow71;
	float fSlow72;
	float fSlow73;
	int iSlow74;
	int iRec29_perm[4];
	int iSlow75;
	int iRec28_perm[4];
	float fConst16;
	float fSlow76;
	float fSlow77;
	float fSlow78;
	int iSlow79;
	int iRec31_perm[4];
	int iSlow80;
	int iRec30_perm[4];
	float fConst17;
	float fSlow81;
	float fSlow82;
	float fSlow83;
	int iSlow84;
	int iRec33_perm[4];
	int iSlow85;
	int iRec32_perm[4];
	float fConst18;
	float fSlow86;
	float fSlow87;
	float fSlow88;
	int iSlow89;
	int iRec35_perm[4];
	int iSlow90;
	int iRec34_perm[4];
	float fConst19;
	float fSlow91;
	float fSlow92;
	float fSlow93;
	int iSlow94;
	int iRec37_perm[4];
	int iSlow95;
	int iRec36_perm[4];
	int iRec38_perm[4];
	float fConst20;
	FAUSTFLOAT fButton0;
	float fSlow96;
	float fVec1_perm[4];
	float fRec39_perm[4];
	FAUSTFLOAT fHslider1;
	float fSlow97;
	FAUSTFLOAT fHslider2;
	float fSlow98;
	FAUSTFLOAT fHslider3;
	float fSlow99;
	FAUSTFLOAT fHslider4;
	float fSlow100;
	FAUSTFLOAT fHslider5;
	float fSlow101;
	FAUSTFLOAT fHslider6;
	float fSlow102;
	FAUSTFLOAT fHslider7;
	float fSlow103;
	FAUSTFLOAT fHslider8;
	float fSlow104;
	
 public:
	ehw_dsp_gen() {
	}
	
	ehw_dsp_gen(const ehw_dsp_gen&) = default;
	
	virtual ~ehw_dsp_gen() = default;
	
	ehw_dsp_gen& operator=(const ehw_dsp_gen&) = default;
	
	void metadata(Meta* m) { 
		m->declare("author", "Remi Chapelle");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/version", "1.23.10");
		m->declare("compile_options", "-lang cpp -fpga-mem-th 4 -ec -ct 1 -cn organ -scn class -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0 -vec -lv 0 -vs 32");
		m->declare("filename", "churchOrgan.dsp");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.9.6");
		m->declare("name", "churchOrgan");
		m->declare("noises.lib/name", "Faust Noise Generator Library");
		m->declare("noises.lib/version", "1.9.3");
		m->declare("oscillators.lib/name", "Faust Oscillator Library");
		m->declare("oscillators.lib/version", "1.9.6");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.2");
		m->declare("signals.lib/name", "Faust Routing Library");
		m->declare("signals.lib/version", "1.8.3");
	}

	virtual int getNumInputs() {
		return 0;
	}
	virtual int getNumOutputs() {
		return 1;
	}
	
	static void classInit(int sample_rate) {
		organSIG0* sig0 = neworganSIG0();
		sig0->instanceInitorganSIG0(sample_rate);
		sig0->fillorganSIG0(65536, ftbl0organSIG0);
		deleteorganSIG0(sig0);
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<float>(1.92e+05f, std::max<float>(5e+01f, static_cast<float>(fSampleRate)));
		fConst1 = 2.0f / fConst0;
		fConst2 = 4.0f / fConst0;
		fConst3 = 8.0f / fConst0;
		fConst4 = 16.0f / fConst0;
		fConst5 = 7.0f / fConst0;
		fConst6 = 9.0f / fConst0;
		fConst7 = 11.0f / fConst0;
		fConst8 = 13.0f / fConst0;
		fConst9 = 14.0f / fConst0;
		fConst10 = 15.0f / fConst0;
		fConst11 = 1.5f / fConst0;
		fConst12 = 3.0f / fConst0;
		fConst13 = 6.0f / fConst0;
		fConst14 = 12.0f / fConst0;
		fConst15 = 1.0f / fConst0;
		fConst16 = 0.25f / fConst0;
		fConst17 = 0.5f / fConst0;
		fConst18 = 5.0f / fConst0;
		fConst19 = 1e+01f / fConst0;
		fConst20 = 1.0f - 44.1f / fConst0;
	}
	
	virtual void instanceResetUserInterface() {
		fHslider0 = static_cast<FAUSTFLOAT>(4.4e+02f);
		fButton0 = static_cast<FAUSTFLOAT>(0.0f);
		fHslider1 = static_cast<FAUSTFLOAT>(1.0f);
		fHslider2 = static_cast<FAUSTFLOAT>(1.0f);
		fHslider3 = static_cast<FAUSTFLOAT>(0.05f);
		fHslider4 = static_cast<FAUSTFLOAT>(1.0f);
		fHslider5 = static_cast<FAUSTFLOAT>(1.0f);
		fHslider6 = static_cast<FAUSTFLOAT>(1.0f);
		fHslider7 = static_cast<FAUSTFLOAT>(1.0f);
		fHslider8 = static_cast<FAUSTFLOAT>(0.01f);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 4; l0 = faust_wrap_add(l0, 1)) {
			iVec0_perm[l0] = 0;
		}
		for (int l1 = 0; l1 < 4; l1 = faust_wrap_add(l1, 1)) {
			iRec1_perm[l1] = 0;
		}
		for (int l2 = 0; l2 < 4; l2 = faust_wrap_add(l2, 1)) {
			iRec0_perm[l2] = 0;
		}
		for (int l3 = 0; l3 < 4; l3 = faust_wrap_add(l3, 1)) {
			iRec3_perm[l3] = 0;
		}
		for (int l4 = 0; l4 < 4; l4 = faust_wrap_add(l4, 1)) {
			iRec2_perm[l4] = 0;
		}
		for (int l5 = 0; l5 < 4; l5 = faust_wrap_add(l5, 1)) {
			iRec5_perm[l5] = 0;
		}
		for (int l6 = 0; l6 < 4; l6 = faust_wrap_add(l6, 1)) {
			iRec4_perm[l6] = 0;
		}
		for (int l7 = 0; l7 < 4; l7 = faust_wrap_add(l7, 1)) {
			iRec7_perm[l7] = 0;
		}
		for (int l8 = 0; l8 < 4; l8 = faust_wrap_add(l8, 1)) {
			iRec6_perm[l8] = 0;
		}
		for (int l9 = 0; l9 < 4; l9 = faust_wrap_add(l9, 1)) {
			iRec9_perm[l9] = 0;
		}
		for (int l10 = 0; l10 < 4; l10 = faust_wrap_add(l10, 1)) {
			iRec8_perm[l10] = 0;
		}
		for (int l11 = 0; l11 < 4; l11 = faust_wrap_add(l11, 1)) {
			iRec11_perm[l11] = 0;
		}
		for (int l12 = 0; l12 < 4; l12 = faust_wrap_add(l12, 1)) {
			iRec10_perm[l12] = 0;
		}
		for (int l13 = 0; l13 < 4; l13 = faust_wrap_add(l13, 1)) {
			iRec13_perm[l13] = 0;
		}
		for (int l14 = 0; l14 < 4; l14 = faust_wrap_add(l14, 1)) {
			iRec12_perm[l14] = 0;
		}
		for (int l15 = 0; l15 < 4; l15 = faust_wrap_add(l15, 1)) {
			iRec15_perm[l15] = 0;
		}
		for (int l16 = 0; l16 < 4; l16 = faust_wrap_add(l16, 1)) {
			iRec14_perm[l16] = 0;
		}
		for (int l17 = 0; l17 < 4; l17 = faust_wrap_add(l17, 1)) {
			iRec17_perm[l17] = 0;
		}
		for (int l18 = 0; l18 < 4; l18 = faust_wrap_add(l18, 1)) {
			iRec16_perm[l18] = 0;
		}
		for (int l19 = 0; l19 < 4; l19 = faust_wrap_add(l19, 1)) {
			iRec19_perm[l19] = 0;
		}
		for (int l20 = 0; l20 < 4; l20 = faust_wrap_add(l20, 1)) {
			iRec18_perm[l20] = 0;
		}
		for (int l21 = 0; l21 < 4; l21 = faust_wrap_add(l21, 1)) {
			iRec21_perm[l21] = 0;
		}
		for (int l22 = 0; l22 < 4; l22 = faust_wrap_add(l22, 1)) {
			iRec20_perm[l22] = 0;
		}
		for (int l23 = 0; l23 < 4; l23 = faust_wrap_add(l23, 1)) {
			iRec23_perm[l23] = 0;
		}
		for (int l24 = 0; l24 < 4; l24 = faust_wrap_add(l24, 1)) {
			iRec22_perm[l24] = 0;
		}
		for (int l25 = 0; l25 < 4; l25 = faust_wrap_add(l25, 1)) {
			iRec25_perm[l25] = 0;
		}
		for (int l26 = 0; l26 < 4; l26 = faust_wrap_add(l26, 1)) {
			iRec24_perm[l26] = 0;
		}
		for (int l27 = 0; l27 < 4; l27 = faust_wrap_add(l27, 1)) {
			iRec27_perm[l27] = 0;
		}
		for (int l28 = 0; l28 < 4; l28 = faust_wrap_add(l28, 1)) {
			iRec26_perm[l28] = 0;
		}
		for (int l29 = 0; l29 < 4; l29 = faust_wrap_add(l29, 1)) {
			iRec29_perm[l29] = 0;
		}
		for (int l30 = 0; l30 < 4; l30 = faust_wrap_add(l30, 1)) {
			iRec28_perm[l30] = 0;
		}
		for (int l31 = 0; l31 < 4; l31 = faust_wrap_add(l31, 1)) {
			iRec31_perm[l31] = 0;
		}
		for (int l32 = 0; l32 < 4; l32 = faust_wrap_add(l32, 1)) {
			iRec30_perm[l32] = 0;
		}
		for (int l33 = 0; l33 < 4; l33 = faust_wrap_add(l33, 1)) {
			iRec33_perm[l33] = 0;
		}
		for (int l34 = 0; l34 < 4; l34 = faust_wrap_add(l34, 1)) {
			iRec32_perm[l34] = 0;
		}
		for (int l35 = 0; l35 < 4; l35 = faust_wrap_add(l35, 1)) {
			iRec35_perm[l35] = 0;
		}
		for (int l36 = 0; l36 < 4; l36 = faust_wrap_add(l36, 1)) {
			iRec34_perm[l36] = 0;
		}
		for (int l37 = 0; l37 < 4; l37 = faust_wrap_add(l37, 1)) {
			iRec37_perm[l37] = 0;
		}
		for (int l38 = 0; l38 < 4; l38 = faust_wrap_add(l38, 1)) {
			iRec36_perm[l38] = 0;
		}
		for (int l39 = 0; l39 < 4; l39 = faust_wrap_add(l39, 1)) {
			iRec38_perm[l39] = 0;
		}
		for (int l40 = 0; l40 < 4; l40 = faust_wrap_add(l40, 1)) {
			fVec1_perm[l40] = 0.0f;
		}
		for (int l41 = 0; l41 < 4; l41 = faust_wrap_add(l41, 1)) {
			fRec39_perm[l41] = 0.0f;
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
		ui_interface->openVerticalBox("churchOrgan");
		ui_interface->declare(&fHslider0, "00", "");
		ui_interface->declare(&fHslider0, "unit", "Hz");
		ui_interface->addHorizontalSlider("freq", &fHslider0, FAUSTFLOAT(4.4e+02f), FAUSTFLOAT(5e+01f), FAUSTFLOAT(1e+03f), FAUSTFLOAT(0.1f));
		ui_interface->declare(&fHslider1, "01", "");
		ui_interface->addHorizontalSlider("gain", &fHslider1, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider5, "02", "");
		ui_interface->addHorizontalSlider("gain fundamental", &fHslider5, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider2, "03", "");
		ui_interface->addHorizontalSlider("gain 8ve partial", &fHslider2, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider4, "04", "");
		ui_interface->addHorizontalSlider("gain 5th partial", &fHslider4, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider7, "05", "");
		ui_interface->addHorizontalSlider("gain 3d partial", &fHslider7, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider3, "06", "");
		ui_interface->addHorizontalSlider("gain other partials", &fHslider3, FAUSTFLOAT(0.05f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider6, "07", "");
		ui_interface->addHorizontalSlider("gain lower octave", &fHslider6, FAUSTFLOAT(1.0f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider8, "08", "");
		ui_interface->addHorizontalSlider("noise gain", &fHslider8, FAUSTFLOAT(0.01f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.001f));
		ui_interface->declare(&fButton0, "10", "");
		ui_interface->addButton("gate", &fButton0);
		ui_interface->closeBox();
	}
	
	void control() {
		fSlow0 = static_cast<float>(fHslider0);
		fSlow1 = fConst1 * fSlow0;
		fSlow2 = 1.0737418e+09f * (fSlow1 - std::rint(fSlow1));
		fSlow3 = std::floor(fSlow2);
		iSlow4 = static_cast<int>(16777216.0f * (fSlow2 - fSlow3));
		iSlow5 = static_cast<int>(fSlow3);
		fSlow6 = fConst2 * fSlow0;
		fSlow7 = 1.0737418e+09f * (fSlow6 - std::rint(fSlow6));
		fSlow8 = std::floor(fSlow7);
		iSlow9 = static_cast<int>(16777216.0f * (fSlow7 - fSlow8));
		iSlow10 = static_cast<int>(fSlow8);
		fSlow11 = fConst3 * fSlow0;
		fSlow12 = 1.0737418e+09f * (fSlow11 - std::rint(fSlow11));
		fSlow13 = std::floor(fSlow12);
		iSlow14 = static_cast<int>(16777216.0f * (fSlow12 - fSlow13));
		iSlow15 = static_cast<int>(fSlow13);
		fSlow16 = fConst4 * fSlow0;
		fSlow17 = 1.0737418e+09f * (fSlow16 - std::rint(fSlow16));
		fSlow18 = std::floor(fSlow17);
		iSlow19 = static_cast<int>(16777216.0f * (fSlow17 - fSlow18));
		iSlow20 = static_cast<int>(fSlow18);
		fSlow21 = fConst5 * fSlow0;
		fSlow22 = 1.0737418e+09f * (fSlow21 - std::rint(fSlow21));
		fSlow23 = std::floor(fSlow22);
		iSlow24 = static_cast<int>(16777216.0f * (fSlow22 - fSlow23));
		iSlow25 = static_cast<int>(fSlow23);
		fSlow26 = fConst6 * fSlow0;
		fSlow27 = 1.0737418e+09f * (fSlow26 - std::rint(fSlow26));
		fSlow28 = std::floor(fSlow27);
		iSlow29 = static_cast<int>(16777216.0f * (fSlow27 - fSlow28));
		iSlow30 = static_cast<int>(fSlow28);
		fSlow31 = fConst7 * fSlow0;
		fSlow32 = 1.0737418e+09f * (fSlow31 - std::rint(fSlow31));
		fSlow33 = std::floor(fSlow32);
		iSlow34 = static_cast<int>(16777216.0f * (fSlow32 - fSlow33));
		iSlow35 = static_cast<int>(fSlow33);
		fSlow36 = fConst8 * fSlow0;
		fSlow37 = 1.0737418e+09f * (fSlow36 - std::rint(fSlow36));
		fSlow38 = std::floor(fSlow37);
		iSlow39 = static_cast<int>(16777216.0f * (fSlow37 - fSlow38));
		iSlow40 = static_cast<int>(fSlow38);
		fSlow41 = fConst9 * fSlow0;
		fSlow42 = 1.0737418e+09f * (fSlow41 - std::rint(fSlow41));
		fSlow43 = std::floor(fSlow42);
		iSlow44 = static_cast<int>(16777216.0f * (fSlow42 - fSlow43));
		iSlow45 = static_cast<int>(fSlow43);
		fSlow46 = fConst10 * fSlow0;
		fSlow47 = 1.0737418e+09f * (fSlow46 - std::rint(fSlow46));
		fSlow48 = std::floor(fSlow47);
		iSlow49 = static_cast<int>(16777216.0f * (fSlow47 - fSlow48));
		iSlow50 = static_cast<int>(fSlow48);
		fSlow51 = fConst11 * fSlow0;
		fSlow52 = 1.0737418e+09f * (fSlow51 - std::rint(fSlow51));
		fSlow53 = std::floor(fSlow52);
		iSlow54 = static_cast<int>(16777216.0f * (fSlow52 - fSlow53));
		iSlow55 = static_cast<int>(fSlow53);
		fSlow56 = fConst12 * fSlow0;
		fSlow57 = 1.0737418e+09f * (fSlow56 - std::rint(fSlow56));
		fSlow58 = std::floor(fSlow57);
		iSlow59 = static_cast<int>(16777216.0f * (fSlow57 - fSlow58));
		iSlow60 = static_cast<int>(fSlow58);
		fSlow61 = fConst13 * fSlow0;
		fSlow62 = 1.0737418e+09f * (fSlow61 - std::rint(fSlow61));
		fSlow63 = std::floor(fSlow62);
		iSlow64 = static_cast<int>(16777216.0f * (fSlow62 - fSlow63));
		iSlow65 = static_cast<int>(fSlow63);
		fSlow66 = fConst14 * fSlow0;
		fSlow67 = 1.0737418e+09f * (fSlow66 - std::rint(fSlow66));
		fSlow68 = std::floor(fSlow67);
		iSlow69 = static_cast<int>(16777216.0f * (fSlow67 - fSlow68));
		iSlow70 = static_cast<int>(fSlow68);
		fSlow71 = fConst15 * fSlow0;
		fSlow72 = 1.0737418e+09f * (fSlow71 - std::rint(fSlow71));
		fSlow73 = std::floor(fSlow72);
		iSlow74 = static_cast<int>(16777216.0f * (fSlow72 - fSlow73));
		iSlow75 = static_cast<int>(fSlow73);
		fSlow76 = fConst16 * fSlow0;
		fSlow77 = 1.0737418e+09f * (fSlow76 - std::rint(fSlow76));
		fSlow78 = std::floor(fSlow77);
		iSlow79 = static_cast<int>(16777216.0f * (fSlow77 - fSlow78));
		iSlow80 = static_cast<int>(fSlow78);
		fSlow81 = fConst17 * fSlow0;
		fSlow82 = 1.0737418e+09f * (fSlow81 - std::rint(fSlow81));
		fSlow83 = std::floor(fSlow82);
		iSlow84 = static_cast<int>(16777216.0f * (fSlow82 - fSlow83));
		iSlow85 = static_cast<int>(fSlow83);
		fSlow86 = fConst18 * fSlow0;
		fSlow87 = 1.0737418e+09f * (fSlow86 - std::rint(fSlow86));
		fSlow88 = std::floor(fSlow87);
		iSlow89 = static_cast<int>(16777216.0f * (fSlow87 - fSlow88));
		iSlow90 = static_cast<int>(fSlow88);
		fSlow91 = fConst19 * fSlow0;
		fSlow92 = 1.0737418e+09f * (fSlow91 - std::rint(fSlow91));
		fSlow93 = std::floor(fSlow92);
		iSlow94 = static_cast<int>(16777216.0f * (fSlow92 - fSlow93));
		iSlow95 = static_cast<int>(fSlow93);
		fSlow96 = static_cast<float>(fButton0);
		fSlow97 = 0.1f * static_cast<float>(fHslider1);
		fSlow98 = static_cast<float>(fHslider2);
		fSlow99 = static_cast<float>(fHslider3);
		fSlow100 = static_cast<float>(fHslider4);
		fSlow101 = static_cast<float>(fHslider5);
		fSlow102 = static_cast<float>(fHslider6);
		fSlow103 = static_cast<float>(fHslider7);
		fSlow104 = 4.656613e-10f * static_cast<float>(fHslider8);
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* output0_ptr = outputs[0];
		int iVec0_tmp[36];
		int* iVec0 = &iVec0_tmp[4];
		int iZec0[32];
		int iZec1[32];
		int iRec1_tmp[36];
		int* iRec1 = &iRec1_tmp[4];
		int iRec0_tmp[36];
		int* iRec0 = &iRec0_tmp[4];
		int iZec2[32];
		int iRec3_tmp[36];
		int* iRec3 = &iRec3_tmp[4];
		int iRec2_tmp[36];
		int* iRec2 = &iRec2_tmp[4];
		int iZec3[32];
		int iRec5_tmp[36];
		int* iRec5 = &iRec5_tmp[4];
		int iRec4_tmp[36];
		int* iRec4 = &iRec4_tmp[4];
		int iZec4[32];
		int iRec7_tmp[36];
		int* iRec7 = &iRec7_tmp[4];
		int iRec6_tmp[36];
		int* iRec6 = &iRec6_tmp[4];
		int iZec5[32];
		int iRec9_tmp[36];
		int* iRec9 = &iRec9_tmp[4];
		int iRec8_tmp[36];
		int* iRec8 = &iRec8_tmp[4];
		int iZec6[32];
		int iRec11_tmp[36];
		int* iRec11 = &iRec11_tmp[4];
		int iRec10_tmp[36];
		int* iRec10 = &iRec10_tmp[4];
		int iZec7[32];
		int iRec13_tmp[36];
		int* iRec13 = &iRec13_tmp[4];
		int iRec12_tmp[36];
		int* iRec12 = &iRec12_tmp[4];
		int iZec8[32];
		int iRec15_tmp[36];
		int* iRec15 = &iRec15_tmp[4];
		int iRec14_tmp[36];
		int* iRec14 = &iRec14_tmp[4];
		int iZec9[32];
		int iRec17_tmp[36];
		int* iRec17 = &iRec17_tmp[4];
		int iRec16_tmp[36];
		int* iRec16 = &iRec16_tmp[4];
		int iZec10[32];
		int iRec19_tmp[36];
		int* iRec19 = &iRec19_tmp[4];
		int iRec18_tmp[36];
		int* iRec18 = &iRec18_tmp[4];
		int iZec11[32];
		int iRec21_tmp[36];
		int* iRec21 = &iRec21_tmp[4];
		int iRec20_tmp[36];
		int* iRec20 = &iRec20_tmp[4];
		int iZec12[32];
		int iRec23_tmp[36];
		int* iRec23 = &iRec23_tmp[4];
		int iRec22_tmp[36];
		int* iRec22 = &iRec22_tmp[4];
		int iZec13[32];
		int iRec25_tmp[36];
		int* iRec25 = &iRec25_tmp[4];
		int iRec24_tmp[36];
		int* iRec24 = &iRec24_tmp[4];
		int iZec14[32];
		int iRec27_tmp[36];
		int* iRec27 = &iRec27_tmp[4];
		int iRec26_tmp[36];
		int* iRec26 = &iRec26_tmp[4];
		int iZec15[32];
		int iRec29_tmp[36];
		int* iRec29 = &iRec29_tmp[4];
		int iRec28_tmp[36];
		int* iRec28 = &iRec28_tmp[4];
		int iZec16[32];
		int iRec31_tmp[36];
		int* iRec31 = &iRec31_tmp[4];
		int iRec30_tmp[36];
		int* iRec30 = &iRec30_tmp[4];
		int iZec17[32];
		int iRec33_tmp[36];
		int* iRec33 = &iRec33_tmp[4];
		int iRec32_tmp[36];
		int* iRec32 = &iRec32_tmp[4];
		int iZec18[32];
		int iRec35_tmp[36];
		int* iRec35 = &iRec35_tmp[4];
		int iRec34_tmp[36];
		int* iRec34 = &iRec34_tmp[4];
		int iZec19[32];
		int iRec37_tmp[36];
		int* iRec37 = &iRec37_tmp[4];
		int iRec36_tmp[36];
		int* iRec36 = &iRec36_tmp[4];
		int iRec38_tmp[36];
		int* iRec38 = &iRec38_tmp[4];
		float fVec1_tmp[36];
		float* fVec1 = &fVec1_tmp[4];
		float fRec39_tmp[36];
		float* fRec39 = &fRec39_tmp[4];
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
				iVec0[i] = 1;
			}
			/* Post code */
			for (int j1 = 0; j1 < 4; j1 = faust_wrap_add(j1, 1)) {
				iVec0_perm[j1] = iVec0_tmp[faust_wrap_add(vsize, j1)];
			}
			/* Vectorizable loop 1 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec0[i] = faust_wrap_sub(1, iVec0[faust_wrap_sub(i, 1)]);
			}
			/* Recursive loop 2 */
			/* Pre code */
			for (int j2 = 0; j2 < 4; j2 = faust_wrap_add(j2, 1)) {
				iRec1_tmp[j2] = iRec1_perm[j2];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec1[i] = faust_wrap_add(iSlow4, iRec1[faust_wrap_sub(i, 1)]);
				iRec1[i] = ((iZec0[i]) ? 0 : iZec1[i] & 16777215);
			}
			/* Post code */
			for (int j3 = 0; j3 < 4; j3 = faust_wrap_add(j3, 1)) {
				iRec1_perm[j3] = iRec1_tmp[faust_wrap_add(vsize, j3)];
			}
			/* Recursive loop 3 */
			/* Pre code */
			for (int j6 = 0; j6 < 4; j6 = faust_wrap_add(j6, 1)) {
				iRec3_tmp[j6] = iRec3_perm[j6];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec2[i] = faust_wrap_add(iSlow9, iRec3[faust_wrap_sub(i, 1)]);
				iRec3[i] = ((iZec0[i]) ? 0 : iZec2[i] & 16777215);
			}
			/* Post code */
			for (int j7 = 0; j7 < 4; j7 = faust_wrap_add(j7, 1)) {
				iRec3_perm[j7] = iRec3_tmp[faust_wrap_add(vsize, j7)];
			}
			/* Recursive loop 4 */
			/* Pre code */
			for (int j10 = 0; j10 < 4; j10 = faust_wrap_add(j10, 1)) {
				iRec5_tmp[j10] = iRec5_perm[j10];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec3[i] = faust_wrap_add(iSlow14, iRec5[faust_wrap_sub(i, 1)]);
				iRec5[i] = ((iZec0[i]) ? 0 : iZec3[i] & 16777215);
			}
			/* Post code */
			for (int j11 = 0; j11 < 4; j11 = faust_wrap_add(j11, 1)) {
				iRec5_perm[j11] = iRec5_tmp[faust_wrap_add(vsize, j11)];
			}
			/* Recursive loop 5 */
			/* Pre code */
			for (int j14 = 0; j14 < 4; j14 = faust_wrap_add(j14, 1)) {
				iRec7_tmp[j14] = iRec7_perm[j14];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec4[i] = faust_wrap_add(iSlow19, iRec7[faust_wrap_sub(i, 1)]);
				iRec7[i] = ((iZec0[i]) ? 0 : iZec4[i] & 16777215);
			}
			/* Post code */
			for (int j15 = 0; j15 < 4; j15 = faust_wrap_add(j15, 1)) {
				iRec7_perm[j15] = iRec7_tmp[faust_wrap_add(vsize, j15)];
			}
			/* Recursive loop 6 */
			/* Pre code */
			for (int j18 = 0; j18 < 4; j18 = faust_wrap_add(j18, 1)) {
				iRec9_tmp[j18] = iRec9_perm[j18];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec5[i] = faust_wrap_add(iSlow24, iRec9[faust_wrap_sub(i, 1)]);
				iRec9[i] = ((iZec0[i]) ? 0 : iZec5[i] & 16777215);
			}
			/* Post code */
			for (int j19 = 0; j19 < 4; j19 = faust_wrap_add(j19, 1)) {
				iRec9_perm[j19] = iRec9_tmp[faust_wrap_add(vsize, j19)];
			}
			/* Recursive loop 7 */
			/* Pre code */
			for (int j22 = 0; j22 < 4; j22 = faust_wrap_add(j22, 1)) {
				iRec11_tmp[j22] = iRec11_perm[j22];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec6[i] = faust_wrap_add(iSlow29, iRec11[faust_wrap_sub(i, 1)]);
				iRec11[i] = ((iZec0[i]) ? 0 : iZec6[i] & 16777215);
			}
			/* Post code */
			for (int j23 = 0; j23 < 4; j23 = faust_wrap_add(j23, 1)) {
				iRec11_perm[j23] = iRec11_tmp[faust_wrap_add(vsize, j23)];
			}
			/* Recursive loop 8 */
			/* Pre code */
			for (int j26 = 0; j26 < 4; j26 = faust_wrap_add(j26, 1)) {
				iRec13_tmp[j26] = iRec13_perm[j26];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec7[i] = faust_wrap_add(iSlow34, iRec13[faust_wrap_sub(i, 1)]);
				iRec13[i] = ((iZec0[i]) ? 0 : iZec7[i] & 16777215);
			}
			/* Post code */
			for (int j27 = 0; j27 < 4; j27 = faust_wrap_add(j27, 1)) {
				iRec13_perm[j27] = iRec13_tmp[faust_wrap_add(vsize, j27)];
			}
			/* Recursive loop 9 */
			/* Pre code */
			for (int j30 = 0; j30 < 4; j30 = faust_wrap_add(j30, 1)) {
				iRec15_tmp[j30] = iRec15_perm[j30];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec8[i] = faust_wrap_add(iSlow39, iRec15[faust_wrap_sub(i, 1)]);
				iRec15[i] = ((iZec0[i]) ? 0 : iZec8[i] & 16777215);
			}
			/* Post code */
			for (int j31 = 0; j31 < 4; j31 = faust_wrap_add(j31, 1)) {
				iRec15_perm[j31] = iRec15_tmp[faust_wrap_add(vsize, j31)];
			}
			/* Recursive loop 10 */
			/* Pre code */
			for (int j34 = 0; j34 < 4; j34 = faust_wrap_add(j34, 1)) {
				iRec17_tmp[j34] = iRec17_perm[j34];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec9[i] = faust_wrap_add(iSlow44, iRec17[faust_wrap_sub(i, 1)]);
				iRec17[i] = ((iZec0[i]) ? 0 : iZec9[i] & 16777215);
			}
			/* Post code */
			for (int j35 = 0; j35 < 4; j35 = faust_wrap_add(j35, 1)) {
				iRec17_perm[j35] = iRec17_tmp[faust_wrap_add(vsize, j35)];
			}
			/* Recursive loop 11 */
			/* Pre code */
			for (int j38 = 0; j38 < 4; j38 = faust_wrap_add(j38, 1)) {
				iRec19_tmp[j38] = iRec19_perm[j38];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec10[i] = faust_wrap_add(iSlow49, iRec19[faust_wrap_sub(i, 1)]);
				iRec19[i] = ((iZec0[i]) ? 0 : iZec10[i] & 16777215);
			}
			/* Post code */
			for (int j39 = 0; j39 < 4; j39 = faust_wrap_add(j39, 1)) {
				iRec19_perm[j39] = iRec19_tmp[faust_wrap_add(vsize, j39)];
			}
			/* Recursive loop 12 */
			/* Pre code */
			for (int j42 = 0; j42 < 4; j42 = faust_wrap_add(j42, 1)) {
				iRec21_tmp[j42] = iRec21_perm[j42];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec11[i] = faust_wrap_add(iSlow54, iRec21[faust_wrap_sub(i, 1)]);
				iRec21[i] = ((iZec0[i]) ? 0 : iZec11[i] & 16777215);
			}
			/* Post code */
			for (int j43 = 0; j43 < 4; j43 = faust_wrap_add(j43, 1)) {
				iRec21_perm[j43] = iRec21_tmp[faust_wrap_add(vsize, j43)];
			}
			/* Recursive loop 13 */
			/* Pre code */
			for (int j46 = 0; j46 < 4; j46 = faust_wrap_add(j46, 1)) {
				iRec23_tmp[j46] = iRec23_perm[j46];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec12[i] = faust_wrap_add(iSlow59, iRec23[faust_wrap_sub(i, 1)]);
				iRec23[i] = ((iZec0[i]) ? 0 : iZec12[i] & 16777215);
			}
			/* Post code */
			for (int j47 = 0; j47 < 4; j47 = faust_wrap_add(j47, 1)) {
				iRec23_perm[j47] = iRec23_tmp[faust_wrap_add(vsize, j47)];
			}
			/* Recursive loop 14 */
			/* Pre code */
			for (int j50 = 0; j50 < 4; j50 = faust_wrap_add(j50, 1)) {
				iRec25_tmp[j50] = iRec25_perm[j50];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec13[i] = faust_wrap_add(iSlow64, iRec25[faust_wrap_sub(i, 1)]);
				iRec25[i] = ((iZec0[i]) ? 0 : iZec13[i] & 16777215);
			}
			/* Post code */
			for (int j51 = 0; j51 < 4; j51 = faust_wrap_add(j51, 1)) {
				iRec25_perm[j51] = iRec25_tmp[faust_wrap_add(vsize, j51)];
			}
			/* Recursive loop 15 */
			/* Pre code */
			for (int j54 = 0; j54 < 4; j54 = faust_wrap_add(j54, 1)) {
				iRec27_tmp[j54] = iRec27_perm[j54];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec14[i] = faust_wrap_add(iSlow69, iRec27[faust_wrap_sub(i, 1)]);
				iRec27[i] = ((iZec0[i]) ? 0 : iZec14[i] & 16777215);
			}
			/* Post code */
			for (int j55 = 0; j55 < 4; j55 = faust_wrap_add(j55, 1)) {
				iRec27_perm[j55] = iRec27_tmp[faust_wrap_add(vsize, j55)];
			}
			/* Recursive loop 16 */
			/* Pre code */
			for (int j58 = 0; j58 < 4; j58 = faust_wrap_add(j58, 1)) {
				iRec29_tmp[j58] = iRec29_perm[j58];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec15[i] = faust_wrap_add(iSlow74, iRec29[faust_wrap_sub(i, 1)]);
				iRec29[i] = ((iZec0[i]) ? 0 : iZec15[i] & 16777215);
			}
			/* Post code */
			for (int j59 = 0; j59 < 4; j59 = faust_wrap_add(j59, 1)) {
				iRec29_perm[j59] = iRec29_tmp[faust_wrap_add(vsize, j59)];
			}
			/* Recursive loop 17 */
			/* Pre code */
			for (int j62 = 0; j62 < 4; j62 = faust_wrap_add(j62, 1)) {
				iRec31_tmp[j62] = iRec31_perm[j62];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec16[i] = faust_wrap_add(iSlow79, iRec31[faust_wrap_sub(i, 1)]);
				iRec31[i] = ((iZec0[i]) ? 0 : iZec16[i] & 16777215);
			}
			/* Post code */
			for (int j63 = 0; j63 < 4; j63 = faust_wrap_add(j63, 1)) {
				iRec31_perm[j63] = iRec31_tmp[faust_wrap_add(vsize, j63)];
			}
			/* Recursive loop 18 */
			/* Pre code */
			for (int j66 = 0; j66 < 4; j66 = faust_wrap_add(j66, 1)) {
				iRec33_tmp[j66] = iRec33_perm[j66];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec17[i] = faust_wrap_add(iSlow84, iRec33[faust_wrap_sub(i, 1)]);
				iRec33[i] = ((iZec0[i]) ? 0 : iZec17[i] & 16777215);
			}
			/* Post code */
			for (int j67 = 0; j67 < 4; j67 = faust_wrap_add(j67, 1)) {
				iRec33_perm[j67] = iRec33_tmp[faust_wrap_add(vsize, j67)];
			}
			/* Recursive loop 19 */
			/* Pre code */
			for (int j70 = 0; j70 < 4; j70 = faust_wrap_add(j70, 1)) {
				iRec35_tmp[j70] = iRec35_perm[j70];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec18[i] = faust_wrap_add(iSlow89, iRec35[faust_wrap_sub(i, 1)]);
				iRec35[i] = ((iZec0[i]) ? 0 : iZec18[i] & 16777215);
			}
			/* Post code */
			for (int j71 = 0; j71 < 4; j71 = faust_wrap_add(j71, 1)) {
				iRec35_perm[j71] = iRec35_tmp[faust_wrap_add(vsize, j71)];
			}
			/* Recursive loop 20 */
			/* Pre code */
			for (int j74 = 0; j74 < 4; j74 = faust_wrap_add(j74, 1)) {
				iRec37_tmp[j74] = iRec37_perm[j74];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec19[i] = faust_wrap_add(iSlow94, iRec37[faust_wrap_sub(i, 1)]);
				iRec37[i] = ((iZec0[i]) ? 0 : iZec19[i] & 16777215);
			}
			/* Post code */
			for (int j75 = 0; j75 < 4; j75 = faust_wrap_add(j75, 1)) {
				iRec37_perm[j75] = iRec37_tmp[faust_wrap_add(vsize, j75)];
			}
			/* Vectorizable loop 21 */
			/* Pre code */
			for (int j80 = 0; j80 < 4; j80 = faust_wrap_add(j80, 1)) {
				fVec1_tmp[j80] = fVec1_perm[j80];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fVec1[i] = fSlow96;
			}
			/* Post code */
			for (int j81 = 0; j81 < 4; j81 = faust_wrap_add(j81, 1)) {
				fVec1_perm[j81] = fVec1_tmp[faust_wrap_add(vsize, j81)];
			}
			/* Recursive loop 22 */
			/* Pre code */
			for (int j4 = 0; j4 < 4; j4 = faust_wrap_add(j4, 1)) {
				iRec0_tmp[j4] = iRec0_perm[j4];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec0[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow5, faust_wrap_add(iRec0[faust_wrap_sub(i, 1)], iZec1[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j5 = 0; j5 < 4; j5 = faust_wrap_add(j5, 1)) {
				iRec0_perm[j5] = iRec0_tmp[faust_wrap_add(vsize, j5)];
			}
			/* Recursive loop 23 */
			/* Pre code */
			for (int j8 = 0; j8 < 4; j8 = faust_wrap_add(j8, 1)) {
				iRec2_tmp[j8] = iRec2_perm[j8];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec2[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow10, faust_wrap_add(iRec2[faust_wrap_sub(i, 1)], iZec2[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j9 = 0; j9 < 4; j9 = faust_wrap_add(j9, 1)) {
				iRec2_perm[j9] = iRec2_tmp[faust_wrap_add(vsize, j9)];
			}
			/* Recursive loop 24 */
			/* Pre code */
			for (int j12 = 0; j12 < 4; j12 = faust_wrap_add(j12, 1)) {
				iRec4_tmp[j12] = iRec4_perm[j12];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec4[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow15, faust_wrap_add(iRec4[faust_wrap_sub(i, 1)], iZec3[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j13 = 0; j13 < 4; j13 = faust_wrap_add(j13, 1)) {
				iRec4_perm[j13] = iRec4_tmp[faust_wrap_add(vsize, j13)];
			}
			/* Recursive loop 25 */
			/* Pre code */
			for (int j16 = 0; j16 < 4; j16 = faust_wrap_add(j16, 1)) {
				iRec6_tmp[j16] = iRec6_perm[j16];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec6[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow20, faust_wrap_add(iRec6[faust_wrap_sub(i, 1)], iZec4[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j17 = 0; j17 < 4; j17 = faust_wrap_add(j17, 1)) {
				iRec6_perm[j17] = iRec6_tmp[faust_wrap_add(vsize, j17)];
			}
			/* Recursive loop 26 */
			/* Pre code */
			for (int j20 = 0; j20 < 4; j20 = faust_wrap_add(j20, 1)) {
				iRec8_tmp[j20] = iRec8_perm[j20];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec8[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow25, faust_wrap_add(iRec8[faust_wrap_sub(i, 1)], iZec5[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j21 = 0; j21 < 4; j21 = faust_wrap_add(j21, 1)) {
				iRec8_perm[j21] = iRec8_tmp[faust_wrap_add(vsize, j21)];
			}
			/* Recursive loop 27 */
			/* Pre code */
			for (int j24 = 0; j24 < 4; j24 = faust_wrap_add(j24, 1)) {
				iRec10_tmp[j24] = iRec10_perm[j24];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec10[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow30, faust_wrap_add(iRec10[faust_wrap_sub(i, 1)], iZec6[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j25 = 0; j25 < 4; j25 = faust_wrap_add(j25, 1)) {
				iRec10_perm[j25] = iRec10_tmp[faust_wrap_add(vsize, j25)];
			}
			/* Recursive loop 28 */
			/* Pre code */
			for (int j28 = 0; j28 < 4; j28 = faust_wrap_add(j28, 1)) {
				iRec12_tmp[j28] = iRec12_perm[j28];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec12[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow35, faust_wrap_add(iRec12[faust_wrap_sub(i, 1)], iZec7[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j29 = 0; j29 < 4; j29 = faust_wrap_add(j29, 1)) {
				iRec12_perm[j29] = iRec12_tmp[faust_wrap_add(vsize, j29)];
			}
			/* Recursive loop 29 */
			/* Pre code */
			for (int j32 = 0; j32 < 4; j32 = faust_wrap_add(j32, 1)) {
				iRec14_tmp[j32] = iRec14_perm[j32];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec14[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow40, faust_wrap_add(iRec14[faust_wrap_sub(i, 1)], iZec8[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j33 = 0; j33 < 4; j33 = faust_wrap_add(j33, 1)) {
				iRec14_perm[j33] = iRec14_tmp[faust_wrap_add(vsize, j33)];
			}
			/* Recursive loop 30 */
			/* Pre code */
			for (int j36 = 0; j36 < 4; j36 = faust_wrap_add(j36, 1)) {
				iRec16_tmp[j36] = iRec16_perm[j36];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec16[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow45, faust_wrap_add(iRec16[faust_wrap_sub(i, 1)], iZec9[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j37 = 0; j37 < 4; j37 = faust_wrap_add(j37, 1)) {
				iRec16_perm[j37] = iRec16_tmp[faust_wrap_add(vsize, j37)];
			}
			/* Recursive loop 31 */
			/* Pre code */
			for (int j40 = 0; j40 < 4; j40 = faust_wrap_add(j40, 1)) {
				iRec18_tmp[j40] = iRec18_perm[j40];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec18[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow50, faust_wrap_add(iRec18[faust_wrap_sub(i, 1)], iZec10[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j41 = 0; j41 < 4; j41 = faust_wrap_add(j41, 1)) {
				iRec18_perm[j41] = iRec18_tmp[faust_wrap_add(vsize, j41)];
			}
			/* Recursive loop 32 */
			/* Pre code */
			for (int j44 = 0; j44 < 4; j44 = faust_wrap_add(j44, 1)) {
				iRec20_tmp[j44] = iRec20_perm[j44];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec20[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow55, faust_wrap_add(iRec20[faust_wrap_sub(i, 1)], iZec11[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j45 = 0; j45 < 4; j45 = faust_wrap_add(j45, 1)) {
				iRec20_perm[j45] = iRec20_tmp[faust_wrap_add(vsize, j45)];
			}
			/* Recursive loop 33 */
			/* Pre code */
			for (int j48 = 0; j48 < 4; j48 = faust_wrap_add(j48, 1)) {
				iRec22_tmp[j48] = iRec22_perm[j48];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec22[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow60, faust_wrap_add(iRec22[faust_wrap_sub(i, 1)], iZec12[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j49 = 0; j49 < 4; j49 = faust_wrap_add(j49, 1)) {
				iRec22_perm[j49] = iRec22_tmp[faust_wrap_add(vsize, j49)];
			}
			/* Recursive loop 34 */
			/* Pre code */
			for (int j52 = 0; j52 < 4; j52 = faust_wrap_add(j52, 1)) {
				iRec24_tmp[j52] = iRec24_perm[j52];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec24[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow65, faust_wrap_add(iRec24[faust_wrap_sub(i, 1)], iZec13[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j53 = 0; j53 < 4; j53 = faust_wrap_add(j53, 1)) {
				iRec24_perm[j53] = iRec24_tmp[faust_wrap_add(vsize, j53)];
			}
			/* Recursive loop 35 */
			/* Pre code */
			for (int j56 = 0; j56 < 4; j56 = faust_wrap_add(j56, 1)) {
				iRec26_tmp[j56] = iRec26_perm[j56];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec26[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow70, faust_wrap_add(iRec26[faust_wrap_sub(i, 1)], iZec14[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j57 = 0; j57 < 4; j57 = faust_wrap_add(j57, 1)) {
				iRec26_perm[j57] = iRec26_tmp[faust_wrap_add(vsize, j57)];
			}
			/* Recursive loop 36 */
			/* Pre code */
			for (int j60 = 0; j60 < 4; j60 = faust_wrap_add(j60, 1)) {
				iRec28_tmp[j60] = iRec28_perm[j60];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec28[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow75, faust_wrap_add(iRec28[faust_wrap_sub(i, 1)], iZec15[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j61 = 0; j61 < 4; j61 = faust_wrap_add(j61, 1)) {
				iRec28_perm[j61] = iRec28_tmp[faust_wrap_add(vsize, j61)];
			}
			/* Recursive loop 37 */
			/* Pre code */
			for (int j64 = 0; j64 < 4; j64 = faust_wrap_add(j64, 1)) {
				iRec30_tmp[j64] = iRec30_perm[j64];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec30[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow80, faust_wrap_add(iRec30[faust_wrap_sub(i, 1)], iZec16[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j65 = 0; j65 < 4; j65 = faust_wrap_add(j65, 1)) {
				iRec30_perm[j65] = iRec30_tmp[faust_wrap_add(vsize, j65)];
			}
			/* Recursive loop 38 */
			/* Pre code */
			for (int j68 = 0; j68 < 4; j68 = faust_wrap_add(j68, 1)) {
				iRec32_tmp[j68] = iRec32_perm[j68];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec32[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow85, faust_wrap_add(iRec32[faust_wrap_sub(i, 1)], iZec17[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j69 = 0; j69 < 4; j69 = faust_wrap_add(j69, 1)) {
				iRec32_perm[j69] = iRec32_tmp[faust_wrap_add(vsize, j69)];
			}
			/* Recursive loop 39 */
			/* Pre code */
			for (int j72 = 0; j72 < 4; j72 = faust_wrap_add(j72, 1)) {
				iRec34_tmp[j72] = iRec34_perm[j72];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec34[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow90, faust_wrap_add(iRec34[faust_wrap_sub(i, 1)], iZec18[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j73 = 0; j73 < 4; j73 = faust_wrap_add(j73, 1)) {
				iRec34_perm[j73] = iRec34_tmp[faust_wrap_add(vsize, j73)];
			}
			/* Recursive loop 40 */
			/* Pre code */
			for (int j76 = 0; j76 < 4; j76 = faust_wrap_add(j76, 1)) {
				iRec36_tmp[j76] = iRec36_perm[j76];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec36[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow95, faust_wrap_add(iRec36[faust_wrap_sub(i, 1)], iZec19[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j77 = 0; j77 < 4; j77 = faust_wrap_add(j77, 1)) {
				iRec36_perm[j77] = iRec36_tmp[faust_wrap_add(vsize, j77)];
			}
			/* Recursive loop 41 */
			/* Pre code */
			for (int j78 = 0; j78 < 4; j78 = faust_wrap_add(j78, 1)) {
				iRec38_tmp[j78] = iRec38_perm[j78];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec38[i] = faust_wrap_add(12345, faust_wrap_mul(1103515245, iRec38[faust_wrap_sub(i, 1)]));
			}
			/* Post code */
			for (int j79 = 0; j79 < 4; j79 = faust_wrap_add(j79, 1)) {
				iRec38_perm[j79] = iRec38_tmp[faust_wrap_add(vsize, j79)];
			}
			/* Recursive loop 42 */
			/* Pre code */
			for (int j82 = 0; j82 < 4; j82 = faust_wrap_add(j82, 1)) {
				fRec39_tmp[j82] = fRec39_perm[j82];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec39[i] = fConst20 * (std::min<float>(3.4028235e+38f, fVec1[faust_wrap_sub(i, 1)] - fSlow96) + fRec39[faust_wrap_sub(i, 1)]);
			}
			/* Post code */
			for (int j83 = 0; j83 < 4; j83 = faust_wrap_add(j83, 1)) {
				fRec39_perm[j83] = fRec39_tmp[faust_wrap_add(vsize, j83)];
			}
			/* Vectorizable loop 43 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				output0[i] += static_cast<FAUSTFLOAT>(fSlow97 * (fSlow98 * (ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec0[i] >> 6)), 65535))] + 0.8f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec2[i] >> 6)), 65535))] + 0.6f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec4[i] >> 6)), 65535))] + 0.4f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec6[i] >> 6)), 65535))]) + fSlow99 * (0.5f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec8[i] >> 6)), 65535))] + 0.3f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec10[i] >> 6)), 65535))] + 0.15f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec12[i] >> 6)), 65535))] + 0.8f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec14[i] >> 6)), 65535))] + 0.6f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec16[i] >> 6)), 65535))] + 0.5f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec18[i] >> 6)), 65535))]) + fSlow100 * (0.3f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec20[i] >> 6)), 65535))] + 0.9f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec22[i] >> 6)), 65535))] + 0.6f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec24[i] >> 6)), 65535))] + 0.1f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec26[i] >> 6)), 65535))]) + fSlow101 * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec28[i] >> 6)), 65535))] + fSlow102 * (0.3f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec30[i] >> 6)), 65535))] + 0.5f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec32[i] >> 6)), 65535))]) + fSlow103 * (0.7f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec34[i] >> 6)), 65535))] + 0.2f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec36[i] >> 6)), 65535))]) + fSlow104 * static_cast<float>(iRec38[i])) * (fSlow96 + fRec39[i]));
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
				iVec0[i] = 1;
			}
			/* Post code */
			for (int j1 = 0; j1 < 4; j1 = faust_wrap_add(j1, 1)) {
				iVec0_perm[j1] = iVec0_tmp[faust_wrap_add(vsize, j1)];
			}
			/* Vectorizable loop 1 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec0[i] = faust_wrap_sub(1, iVec0[faust_wrap_sub(i, 1)]);
			}
			/* Recursive loop 2 */
			/* Pre code */
			for (int j2 = 0; j2 < 4; j2 = faust_wrap_add(j2, 1)) {
				iRec1_tmp[j2] = iRec1_perm[j2];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec1[i] = faust_wrap_add(iSlow4, iRec1[faust_wrap_sub(i, 1)]);
				iRec1[i] = ((iZec0[i]) ? 0 : iZec1[i] & 16777215);
			}
			/* Post code */
			for (int j3 = 0; j3 < 4; j3 = faust_wrap_add(j3, 1)) {
				iRec1_perm[j3] = iRec1_tmp[faust_wrap_add(vsize, j3)];
			}
			/* Recursive loop 3 */
			/* Pre code */
			for (int j6 = 0; j6 < 4; j6 = faust_wrap_add(j6, 1)) {
				iRec3_tmp[j6] = iRec3_perm[j6];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec2[i] = faust_wrap_add(iSlow9, iRec3[faust_wrap_sub(i, 1)]);
				iRec3[i] = ((iZec0[i]) ? 0 : iZec2[i] & 16777215);
			}
			/* Post code */
			for (int j7 = 0; j7 < 4; j7 = faust_wrap_add(j7, 1)) {
				iRec3_perm[j7] = iRec3_tmp[faust_wrap_add(vsize, j7)];
			}
			/* Recursive loop 4 */
			/* Pre code */
			for (int j10 = 0; j10 < 4; j10 = faust_wrap_add(j10, 1)) {
				iRec5_tmp[j10] = iRec5_perm[j10];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec3[i] = faust_wrap_add(iSlow14, iRec5[faust_wrap_sub(i, 1)]);
				iRec5[i] = ((iZec0[i]) ? 0 : iZec3[i] & 16777215);
			}
			/* Post code */
			for (int j11 = 0; j11 < 4; j11 = faust_wrap_add(j11, 1)) {
				iRec5_perm[j11] = iRec5_tmp[faust_wrap_add(vsize, j11)];
			}
			/* Recursive loop 5 */
			/* Pre code */
			for (int j14 = 0; j14 < 4; j14 = faust_wrap_add(j14, 1)) {
				iRec7_tmp[j14] = iRec7_perm[j14];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec4[i] = faust_wrap_add(iSlow19, iRec7[faust_wrap_sub(i, 1)]);
				iRec7[i] = ((iZec0[i]) ? 0 : iZec4[i] & 16777215);
			}
			/* Post code */
			for (int j15 = 0; j15 < 4; j15 = faust_wrap_add(j15, 1)) {
				iRec7_perm[j15] = iRec7_tmp[faust_wrap_add(vsize, j15)];
			}
			/* Recursive loop 6 */
			/* Pre code */
			for (int j18 = 0; j18 < 4; j18 = faust_wrap_add(j18, 1)) {
				iRec9_tmp[j18] = iRec9_perm[j18];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec5[i] = faust_wrap_add(iSlow24, iRec9[faust_wrap_sub(i, 1)]);
				iRec9[i] = ((iZec0[i]) ? 0 : iZec5[i] & 16777215);
			}
			/* Post code */
			for (int j19 = 0; j19 < 4; j19 = faust_wrap_add(j19, 1)) {
				iRec9_perm[j19] = iRec9_tmp[faust_wrap_add(vsize, j19)];
			}
			/* Recursive loop 7 */
			/* Pre code */
			for (int j22 = 0; j22 < 4; j22 = faust_wrap_add(j22, 1)) {
				iRec11_tmp[j22] = iRec11_perm[j22];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec6[i] = faust_wrap_add(iSlow29, iRec11[faust_wrap_sub(i, 1)]);
				iRec11[i] = ((iZec0[i]) ? 0 : iZec6[i] & 16777215);
			}
			/* Post code */
			for (int j23 = 0; j23 < 4; j23 = faust_wrap_add(j23, 1)) {
				iRec11_perm[j23] = iRec11_tmp[faust_wrap_add(vsize, j23)];
			}
			/* Recursive loop 8 */
			/* Pre code */
			for (int j26 = 0; j26 < 4; j26 = faust_wrap_add(j26, 1)) {
				iRec13_tmp[j26] = iRec13_perm[j26];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec7[i] = faust_wrap_add(iSlow34, iRec13[faust_wrap_sub(i, 1)]);
				iRec13[i] = ((iZec0[i]) ? 0 : iZec7[i] & 16777215);
			}
			/* Post code */
			for (int j27 = 0; j27 < 4; j27 = faust_wrap_add(j27, 1)) {
				iRec13_perm[j27] = iRec13_tmp[faust_wrap_add(vsize, j27)];
			}
			/* Recursive loop 9 */
			/* Pre code */
			for (int j30 = 0; j30 < 4; j30 = faust_wrap_add(j30, 1)) {
				iRec15_tmp[j30] = iRec15_perm[j30];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec8[i] = faust_wrap_add(iSlow39, iRec15[faust_wrap_sub(i, 1)]);
				iRec15[i] = ((iZec0[i]) ? 0 : iZec8[i] & 16777215);
			}
			/* Post code */
			for (int j31 = 0; j31 < 4; j31 = faust_wrap_add(j31, 1)) {
				iRec15_perm[j31] = iRec15_tmp[faust_wrap_add(vsize, j31)];
			}
			/* Recursive loop 10 */
			/* Pre code */
			for (int j34 = 0; j34 < 4; j34 = faust_wrap_add(j34, 1)) {
				iRec17_tmp[j34] = iRec17_perm[j34];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec9[i] = faust_wrap_add(iSlow44, iRec17[faust_wrap_sub(i, 1)]);
				iRec17[i] = ((iZec0[i]) ? 0 : iZec9[i] & 16777215);
			}
			/* Post code */
			for (int j35 = 0; j35 < 4; j35 = faust_wrap_add(j35, 1)) {
				iRec17_perm[j35] = iRec17_tmp[faust_wrap_add(vsize, j35)];
			}
			/* Recursive loop 11 */
			/* Pre code */
			for (int j38 = 0; j38 < 4; j38 = faust_wrap_add(j38, 1)) {
				iRec19_tmp[j38] = iRec19_perm[j38];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec10[i] = faust_wrap_add(iSlow49, iRec19[faust_wrap_sub(i, 1)]);
				iRec19[i] = ((iZec0[i]) ? 0 : iZec10[i] & 16777215);
			}
			/* Post code */
			for (int j39 = 0; j39 < 4; j39 = faust_wrap_add(j39, 1)) {
				iRec19_perm[j39] = iRec19_tmp[faust_wrap_add(vsize, j39)];
			}
			/* Recursive loop 12 */
			/* Pre code */
			for (int j42 = 0; j42 < 4; j42 = faust_wrap_add(j42, 1)) {
				iRec21_tmp[j42] = iRec21_perm[j42];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec11[i] = faust_wrap_add(iSlow54, iRec21[faust_wrap_sub(i, 1)]);
				iRec21[i] = ((iZec0[i]) ? 0 : iZec11[i] & 16777215);
			}
			/* Post code */
			for (int j43 = 0; j43 < 4; j43 = faust_wrap_add(j43, 1)) {
				iRec21_perm[j43] = iRec21_tmp[faust_wrap_add(vsize, j43)];
			}
			/* Recursive loop 13 */
			/* Pre code */
			for (int j46 = 0; j46 < 4; j46 = faust_wrap_add(j46, 1)) {
				iRec23_tmp[j46] = iRec23_perm[j46];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec12[i] = faust_wrap_add(iSlow59, iRec23[faust_wrap_sub(i, 1)]);
				iRec23[i] = ((iZec0[i]) ? 0 : iZec12[i] & 16777215);
			}
			/* Post code */
			for (int j47 = 0; j47 < 4; j47 = faust_wrap_add(j47, 1)) {
				iRec23_perm[j47] = iRec23_tmp[faust_wrap_add(vsize, j47)];
			}
			/* Recursive loop 14 */
			/* Pre code */
			for (int j50 = 0; j50 < 4; j50 = faust_wrap_add(j50, 1)) {
				iRec25_tmp[j50] = iRec25_perm[j50];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec13[i] = faust_wrap_add(iSlow64, iRec25[faust_wrap_sub(i, 1)]);
				iRec25[i] = ((iZec0[i]) ? 0 : iZec13[i] & 16777215);
			}
			/* Post code */
			for (int j51 = 0; j51 < 4; j51 = faust_wrap_add(j51, 1)) {
				iRec25_perm[j51] = iRec25_tmp[faust_wrap_add(vsize, j51)];
			}
			/* Recursive loop 15 */
			/* Pre code */
			for (int j54 = 0; j54 < 4; j54 = faust_wrap_add(j54, 1)) {
				iRec27_tmp[j54] = iRec27_perm[j54];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec14[i] = faust_wrap_add(iSlow69, iRec27[faust_wrap_sub(i, 1)]);
				iRec27[i] = ((iZec0[i]) ? 0 : iZec14[i] & 16777215);
			}
			/* Post code */
			for (int j55 = 0; j55 < 4; j55 = faust_wrap_add(j55, 1)) {
				iRec27_perm[j55] = iRec27_tmp[faust_wrap_add(vsize, j55)];
			}
			/* Recursive loop 16 */
			/* Pre code */
			for (int j58 = 0; j58 < 4; j58 = faust_wrap_add(j58, 1)) {
				iRec29_tmp[j58] = iRec29_perm[j58];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec15[i] = faust_wrap_add(iSlow74, iRec29[faust_wrap_sub(i, 1)]);
				iRec29[i] = ((iZec0[i]) ? 0 : iZec15[i] & 16777215);
			}
			/* Post code */
			for (int j59 = 0; j59 < 4; j59 = faust_wrap_add(j59, 1)) {
				iRec29_perm[j59] = iRec29_tmp[faust_wrap_add(vsize, j59)];
			}
			/* Recursive loop 17 */
			/* Pre code */
			for (int j62 = 0; j62 < 4; j62 = faust_wrap_add(j62, 1)) {
				iRec31_tmp[j62] = iRec31_perm[j62];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec16[i] = faust_wrap_add(iSlow79, iRec31[faust_wrap_sub(i, 1)]);
				iRec31[i] = ((iZec0[i]) ? 0 : iZec16[i] & 16777215);
			}
			/* Post code */
			for (int j63 = 0; j63 < 4; j63 = faust_wrap_add(j63, 1)) {
				iRec31_perm[j63] = iRec31_tmp[faust_wrap_add(vsize, j63)];
			}
			/* Recursive loop 18 */
			/* Pre code */
			for (int j66 = 0; j66 < 4; j66 = faust_wrap_add(j66, 1)) {
				iRec33_tmp[j66] = iRec33_perm[j66];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec17[i] = faust_wrap_add(iSlow84, iRec33[faust_wrap_sub(i, 1)]);
				iRec33[i] = ((iZec0[i]) ? 0 : iZec17[i] & 16777215);
			}
			/* Post code */
			for (int j67 = 0; j67 < 4; j67 = faust_wrap_add(j67, 1)) {
				iRec33_perm[j67] = iRec33_tmp[faust_wrap_add(vsize, j67)];
			}
			/* Recursive loop 19 */
			/* Pre code */
			for (int j70 = 0; j70 < 4; j70 = faust_wrap_add(j70, 1)) {
				iRec35_tmp[j70] = iRec35_perm[j70];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec18[i] = faust_wrap_add(iSlow89, iRec35[faust_wrap_sub(i, 1)]);
				iRec35[i] = ((iZec0[i]) ? 0 : iZec18[i] & 16777215);
			}
			/* Post code */
			for (int j71 = 0; j71 < 4; j71 = faust_wrap_add(j71, 1)) {
				iRec35_perm[j71] = iRec35_tmp[faust_wrap_add(vsize, j71)];
			}
			/* Recursive loop 20 */
			/* Pre code */
			for (int j74 = 0; j74 < 4; j74 = faust_wrap_add(j74, 1)) {
				iRec37_tmp[j74] = iRec37_perm[j74];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iZec19[i] = faust_wrap_add(iSlow94, iRec37[faust_wrap_sub(i, 1)]);
				iRec37[i] = ((iZec0[i]) ? 0 : iZec19[i] & 16777215);
			}
			/* Post code */
			for (int j75 = 0; j75 < 4; j75 = faust_wrap_add(j75, 1)) {
				iRec37_perm[j75] = iRec37_tmp[faust_wrap_add(vsize, j75)];
			}
			/* Vectorizable loop 21 */
			/* Pre code */
			for (int j80 = 0; j80 < 4; j80 = faust_wrap_add(j80, 1)) {
				fVec1_tmp[j80] = fVec1_perm[j80];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fVec1[i] = fSlow96;
			}
			/* Post code */
			for (int j81 = 0; j81 < 4; j81 = faust_wrap_add(j81, 1)) {
				fVec1_perm[j81] = fVec1_tmp[faust_wrap_add(vsize, j81)];
			}
			/* Recursive loop 22 */
			/* Pre code */
			for (int j4 = 0; j4 < 4; j4 = faust_wrap_add(j4, 1)) {
				iRec0_tmp[j4] = iRec0_perm[j4];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec0[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow5, faust_wrap_add(iRec0[faust_wrap_sub(i, 1)], iZec1[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j5 = 0; j5 < 4; j5 = faust_wrap_add(j5, 1)) {
				iRec0_perm[j5] = iRec0_tmp[faust_wrap_add(vsize, j5)];
			}
			/* Recursive loop 23 */
			/* Pre code */
			for (int j8 = 0; j8 < 4; j8 = faust_wrap_add(j8, 1)) {
				iRec2_tmp[j8] = iRec2_perm[j8];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec2[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow10, faust_wrap_add(iRec2[faust_wrap_sub(i, 1)], iZec2[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j9 = 0; j9 < 4; j9 = faust_wrap_add(j9, 1)) {
				iRec2_perm[j9] = iRec2_tmp[faust_wrap_add(vsize, j9)];
			}
			/* Recursive loop 24 */
			/* Pre code */
			for (int j12 = 0; j12 < 4; j12 = faust_wrap_add(j12, 1)) {
				iRec4_tmp[j12] = iRec4_perm[j12];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec4[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow15, faust_wrap_add(iRec4[faust_wrap_sub(i, 1)], iZec3[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j13 = 0; j13 < 4; j13 = faust_wrap_add(j13, 1)) {
				iRec4_perm[j13] = iRec4_tmp[faust_wrap_add(vsize, j13)];
			}
			/* Recursive loop 25 */
			/* Pre code */
			for (int j16 = 0; j16 < 4; j16 = faust_wrap_add(j16, 1)) {
				iRec6_tmp[j16] = iRec6_perm[j16];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec6[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow20, faust_wrap_add(iRec6[faust_wrap_sub(i, 1)], iZec4[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j17 = 0; j17 < 4; j17 = faust_wrap_add(j17, 1)) {
				iRec6_perm[j17] = iRec6_tmp[faust_wrap_add(vsize, j17)];
			}
			/* Recursive loop 26 */
			/* Pre code */
			for (int j20 = 0; j20 < 4; j20 = faust_wrap_add(j20, 1)) {
				iRec8_tmp[j20] = iRec8_perm[j20];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec8[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow25, faust_wrap_add(iRec8[faust_wrap_sub(i, 1)], iZec5[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j21 = 0; j21 < 4; j21 = faust_wrap_add(j21, 1)) {
				iRec8_perm[j21] = iRec8_tmp[faust_wrap_add(vsize, j21)];
			}
			/* Recursive loop 27 */
			/* Pre code */
			for (int j24 = 0; j24 < 4; j24 = faust_wrap_add(j24, 1)) {
				iRec10_tmp[j24] = iRec10_perm[j24];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec10[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow30, faust_wrap_add(iRec10[faust_wrap_sub(i, 1)], iZec6[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j25 = 0; j25 < 4; j25 = faust_wrap_add(j25, 1)) {
				iRec10_perm[j25] = iRec10_tmp[faust_wrap_add(vsize, j25)];
			}
			/* Recursive loop 28 */
			/* Pre code */
			for (int j28 = 0; j28 < 4; j28 = faust_wrap_add(j28, 1)) {
				iRec12_tmp[j28] = iRec12_perm[j28];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec12[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow35, faust_wrap_add(iRec12[faust_wrap_sub(i, 1)], iZec7[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j29 = 0; j29 < 4; j29 = faust_wrap_add(j29, 1)) {
				iRec12_perm[j29] = iRec12_tmp[faust_wrap_add(vsize, j29)];
			}
			/* Recursive loop 29 */
			/* Pre code */
			for (int j32 = 0; j32 < 4; j32 = faust_wrap_add(j32, 1)) {
				iRec14_tmp[j32] = iRec14_perm[j32];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec14[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow40, faust_wrap_add(iRec14[faust_wrap_sub(i, 1)], iZec8[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j33 = 0; j33 < 4; j33 = faust_wrap_add(j33, 1)) {
				iRec14_perm[j33] = iRec14_tmp[faust_wrap_add(vsize, j33)];
			}
			/* Recursive loop 30 */
			/* Pre code */
			for (int j36 = 0; j36 < 4; j36 = faust_wrap_add(j36, 1)) {
				iRec16_tmp[j36] = iRec16_perm[j36];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec16[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow45, faust_wrap_add(iRec16[faust_wrap_sub(i, 1)], iZec9[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j37 = 0; j37 < 4; j37 = faust_wrap_add(j37, 1)) {
				iRec16_perm[j37] = iRec16_tmp[faust_wrap_add(vsize, j37)];
			}
			/* Recursive loop 31 */
			/* Pre code */
			for (int j40 = 0; j40 < 4; j40 = faust_wrap_add(j40, 1)) {
				iRec18_tmp[j40] = iRec18_perm[j40];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec18[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow50, faust_wrap_add(iRec18[faust_wrap_sub(i, 1)], iZec10[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j41 = 0; j41 < 4; j41 = faust_wrap_add(j41, 1)) {
				iRec18_perm[j41] = iRec18_tmp[faust_wrap_add(vsize, j41)];
			}
			/* Recursive loop 32 */
			/* Pre code */
			for (int j44 = 0; j44 < 4; j44 = faust_wrap_add(j44, 1)) {
				iRec20_tmp[j44] = iRec20_perm[j44];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec20[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow55, faust_wrap_add(iRec20[faust_wrap_sub(i, 1)], iZec11[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j45 = 0; j45 < 4; j45 = faust_wrap_add(j45, 1)) {
				iRec20_perm[j45] = iRec20_tmp[faust_wrap_add(vsize, j45)];
			}
			/* Recursive loop 33 */
			/* Pre code */
			for (int j48 = 0; j48 < 4; j48 = faust_wrap_add(j48, 1)) {
				iRec22_tmp[j48] = iRec22_perm[j48];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec22[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow60, faust_wrap_add(iRec22[faust_wrap_sub(i, 1)], iZec12[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j49 = 0; j49 < 4; j49 = faust_wrap_add(j49, 1)) {
				iRec22_perm[j49] = iRec22_tmp[faust_wrap_add(vsize, j49)];
			}
			/* Recursive loop 34 */
			/* Pre code */
			for (int j52 = 0; j52 < 4; j52 = faust_wrap_add(j52, 1)) {
				iRec24_tmp[j52] = iRec24_perm[j52];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec24[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow65, faust_wrap_add(iRec24[faust_wrap_sub(i, 1)], iZec13[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j53 = 0; j53 < 4; j53 = faust_wrap_add(j53, 1)) {
				iRec24_perm[j53] = iRec24_tmp[faust_wrap_add(vsize, j53)];
			}
			/* Recursive loop 35 */
			/* Pre code */
			for (int j56 = 0; j56 < 4; j56 = faust_wrap_add(j56, 1)) {
				iRec26_tmp[j56] = iRec26_perm[j56];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec26[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow70, faust_wrap_add(iRec26[faust_wrap_sub(i, 1)], iZec14[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j57 = 0; j57 < 4; j57 = faust_wrap_add(j57, 1)) {
				iRec26_perm[j57] = iRec26_tmp[faust_wrap_add(vsize, j57)];
			}
			/* Recursive loop 36 */
			/* Pre code */
			for (int j60 = 0; j60 < 4; j60 = faust_wrap_add(j60, 1)) {
				iRec28_tmp[j60] = iRec28_perm[j60];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec28[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow75, faust_wrap_add(iRec28[faust_wrap_sub(i, 1)], iZec15[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j61 = 0; j61 < 4; j61 = faust_wrap_add(j61, 1)) {
				iRec28_perm[j61] = iRec28_tmp[faust_wrap_add(vsize, j61)];
			}
			/* Recursive loop 37 */
			/* Pre code */
			for (int j64 = 0; j64 < 4; j64 = faust_wrap_add(j64, 1)) {
				iRec30_tmp[j64] = iRec30_perm[j64];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec30[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow80, faust_wrap_add(iRec30[faust_wrap_sub(i, 1)], iZec16[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j65 = 0; j65 < 4; j65 = faust_wrap_add(j65, 1)) {
				iRec30_perm[j65] = iRec30_tmp[faust_wrap_add(vsize, j65)];
			}
			/* Recursive loop 38 */
			/* Pre code */
			for (int j68 = 0; j68 < 4; j68 = faust_wrap_add(j68, 1)) {
				iRec32_tmp[j68] = iRec32_perm[j68];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec32[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow85, faust_wrap_add(iRec32[faust_wrap_sub(i, 1)], iZec17[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j69 = 0; j69 < 4; j69 = faust_wrap_add(j69, 1)) {
				iRec32_perm[j69] = iRec32_tmp[faust_wrap_add(vsize, j69)];
			}
			/* Recursive loop 39 */
			/* Pre code */
			for (int j72 = 0; j72 < 4; j72 = faust_wrap_add(j72, 1)) {
				iRec34_tmp[j72] = iRec34_perm[j72];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec34[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow90, faust_wrap_add(iRec34[faust_wrap_sub(i, 1)], iZec18[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j73 = 0; j73 < 4; j73 = faust_wrap_add(j73, 1)) {
				iRec34_perm[j73] = iRec34_tmp[faust_wrap_add(vsize, j73)];
			}
			/* Recursive loop 40 */
			/* Pre code */
			for (int j76 = 0; j76 < 4; j76 = faust_wrap_add(j76, 1)) {
				iRec36_tmp[j76] = iRec36_perm[j76];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec36[i] = ((iZec0[i]) ? 0 : (faust_wrap_add(iSlow95, faust_wrap_add(iRec36[faust_wrap_sub(i, 1)], iZec19[i] >> 24))) & 1073741823);
			}
			/* Post code */
			for (int j77 = 0; j77 < 4; j77 = faust_wrap_add(j77, 1)) {
				iRec36_perm[j77] = iRec36_tmp[faust_wrap_add(vsize, j77)];
			}
			/* Recursive loop 41 */
			/* Pre code */
			for (int j78 = 0; j78 < 4; j78 = faust_wrap_add(j78, 1)) {
				iRec38_tmp[j78] = iRec38_perm[j78];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				iRec38[i] = faust_wrap_add(12345, faust_wrap_mul(1103515245, iRec38[faust_wrap_sub(i, 1)]));
			}
			/* Post code */
			for (int j79 = 0; j79 < 4; j79 = faust_wrap_add(j79, 1)) {
				iRec38_perm[j79] = iRec38_tmp[faust_wrap_add(vsize, j79)];
			}
			/* Recursive loop 42 */
			/* Pre code */
			for (int j82 = 0; j82 < 4; j82 = faust_wrap_add(j82, 1)) {
				fRec39_tmp[j82] = fRec39_perm[j82];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec39[i] = fConst20 * (std::min<float>(3.4028235e+38f, fVec1[faust_wrap_sub(i, 1)] - fSlow96) + fRec39[faust_wrap_sub(i, 1)]);
			}
			/* Post code */
			for (int j83 = 0; j83 < 4; j83 = faust_wrap_add(j83, 1)) {
				fRec39_perm[j83] = fRec39_tmp[faust_wrap_add(vsize, j83)];
			}
			/* Vectorizable loop 43 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				output0[i] += static_cast<FAUSTFLOAT>(fSlow97 * (fSlow98 * (ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec0[i] >> 6)), 65535))] + 0.8f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec2[i] >> 6)), 65535))] + 0.6f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec4[i] >> 6)), 65535))] + 0.4f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec6[i] >> 6)), 65535))]) + fSlow99 * (0.5f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec8[i] >> 6)), 65535))] + 0.3f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec10[i] >> 6)), 65535))] + 0.15f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec12[i] >> 6)), 65535))] + 0.8f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec14[i] >> 6)), 65535))] + 0.6f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec16[i] >> 6)), 65535))] + 0.5f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec18[i] >> 6)), 65535))]) + fSlow100 * (0.3f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec20[i] >> 6)), 65535))] + 0.9f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec22[i] >> 6)), 65535))] + 0.6f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec24[i] >> 6)), 65535))] + 0.1f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec26[i] >> 6)), 65535))]) + fSlow101 * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec28[i] >> 6)), 65535))] + fSlow102 * (0.3f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec30[i] >> 6)), 65535))] + 0.5f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec32[i] >> 6)), 65535))]) + fSlow103 * (0.7f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec34[i] >> 6)), 65535))] + 0.2f * ftbl0organSIG0[std::max<int>(0, std::min<int>(static_cast<int>(0.00390625f * static_cast<float>(iRec36[i] >> 6)), 65535))]) + fSlow104 * static_cast<float>(iRec38[i])) * (fSlow96 + fRec39[i]));
			}
		}
	}

};

#endif
