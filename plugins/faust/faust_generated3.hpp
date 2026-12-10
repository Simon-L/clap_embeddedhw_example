/* ------------------------------------------------------------
author: "Faust port of C. Otey's piano model (Stanford Ph210, 2007) by Claude Fable AI"
name: "OteyPiano"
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

static float ehw_dsp_gen_faustpower2_f(float value_f) {
	return value_f * value_f;
}

class ehw_dsp_gen : public ehw_dsp {
	
 private:
	
	FAUSTFLOAT fButton0;
	float fSlow0;
	float fVec0_perm[4];
	float fRec18_perm[4];
	int fSampleRate;
	float fConst0;
	float fConst1;
	FAUSTFLOAT fHslider0;
	float fSlow1;
	float fSlow2;
	float fSlow3;
	float fSlow4;
	FAUSTFLOAT fHslider1;
	float fSlow5;
	float fSlow6;
	float fConst2;
	float fSlow7;
	float fSlow8;
	float fConst3;
	float fRec19_perm[4];
	float fConst4;
	float fYec0_perm[4];
	float fRec17_perm[4];
	float fConst5;
	FAUSTFLOAT fHslider2;
	float fSlow9;
	float fSlow10;
	float fSlow11;
	float fSlow12;
	float fSlow13;
	float fSlow14;
	float fSlow15;
	float fRec15_perm[4];
	float fSlow16;
	float fRec16_perm[4];
	float fSlow17;
	float fSlow18;
	float fSlow19;
	FAUSTFLOAT fHslider3;
	float fSlow20;
	float fSlow21;
	float fSlow22;
	FAUSTFLOAT fHslider4;
	float fSlow23;
	float fSlow24;
	float fSlow25;
	float fSlow26;
	float fSlow27;
	float fSlow28;
	float fSlow29;
	float fSlow30;
	float fSlow31;
	float fSlow32;
	float fSlow33;
	FAUSTFLOAT fHslider5;
	float fSlow34;
	float fSlow35;
	float fYec1[8192];
	int fYec1_idx;
	int fYec1_idx_save;
	int iSlow36;
	int iSlow37;
	float fSlow38;
	float fSlow39;
	int iSlow40;
	float fSlow41;
	float fSlow42;
	int iSlow43;
	float fSlow44;
	float fSlow45;
	int iSlow46;
	float fSlow47;
	int iSlow48;
	float fYec2_perm[4];
	float fRec10_perm[4];
	float fRec11_perm[4];
	float fRec12_perm[4];
	float fRec13_perm[4];
	float fSlow49;
	float fSlow50;
	float fRec14_perm[4];
	float fSlow51;
	float fSlow52;
	float fSlow53;
	float fSlow54;
	float fSlow55;
	float fSlow56;
	float fRec25_perm[4];
	float fSlow57;
	float fRec26_perm[4];
	float fSlow58;
	float fSlow59;
	float fSlow60;
	float fSlow61;
	float fSlow62;
	float fSlow63;
	float fSlow64;
	float fSlow65;
	float fSlow66;
	float fSlow67;
	float fSlow68;
	float fSlow69;
	float fSlow70;
	float fSlow71;
	float fSlow72;
	float fSlow73;
	float fYec3[8192];
	int fYec3_idx;
	int fYec3_idx_save;
	int iSlow74;
	int iSlow75;
	float fSlow76;
	float fSlow77;
	int iSlow78;
	float fSlow79;
	float fSlow80;
	int iSlow81;
	float fSlow82;
	float fSlow83;
	int iSlow84;
	float fSlow85;
	int iSlow86;
	float fYec4_perm[4];
	float fRec20_perm[4];
	float fRec21_perm[4];
	float fRec22_perm[4];
	float fRec23_perm[4];
	float fSlow87;
	float fSlow88;
	float fRec24_perm[4];
	FAUSTFLOAT fHslider6;
	float fSlow89;
	float fSlow90;
	float fSlow91;
	float fConst6;
	FAUSTFLOAT fHslider7;
	float fSlow92;
	float fSlow93;
	float fRec2_perm[4];
	float fRec3[4096];
	int fRec3_idx;
	int fRec3_idx_save;
	float fConst7;
	float fSlow94;
	float fRec4_perm[4];
	float fRec5[2048];
	int fRec5_idx;
	int fRec5_idx_save;
	float fConst8;
	float fSlow95;
	float fRec6_perm[4];
	float fRec7[2048];
	int fRec7_idx;
	int fRec7_idx_save;
	float fConst9;
	float fSlow96;
	float fRec8_perm[4];
	float fRec9[2048];
	int fRec9_idx;
	int fRec9_idx_save;
	float fConst10;
	float fConst11;
	float fConst12;
	float fConst13;
	float fRec27_perm[4];
	float fConst14;
	float fRec28_perm[4];
	float fConst15;
	float fConst16;
	float fConst17;
	float fConst18;
	float fRec29_perm[4];
	float fRec30_perm[4];
	float fConst19;
	float fConst20;
	float fConst21;
	float fConst22;
	float fConst23;
	float fConst24;
	float fConst25;
	float fConst26;
	float fConst27;
	float fConst28;
	float fRec0_perm[4];
	float fRec1_perm[4];
	float fRec34_perm[4];
	float fRec35_perm[4];
	float fRec36_perm[4];
	float fRec37_perm[4];
	float fRec32_perm[4];
	float fRec33_perm[4];
	FAUSTFLOAT fHslider8;
	float fSlow97;
	float fConst29;
	FAUSTFLOAT fHslider9;
	float fSlow98;
	float fConst30;
	float fConst31;
	float fRec31_perm[4];
	FAUSTFLOAT fHbargraph0;
	
 public:
	ehw_dsp_gen() {
	}
	
	ehw_dsp_gen(const ehw_dsp_gen&) = default;
	
	virtual ~ehw_dsp_gen() = default;
	
	ehw_dsp_gen& operator=(const ehw_dsp_gen&) = default;
	
	void metadata(Meta* m) { 
		m->declare("analyzers.lib/name", "Faust Analyzer Library");
		m->declare("analyzers.lib/version", "1.6.5");
		m->declare("author", "Faust port of C. Otey's piano model (Stanford Ph210, 2007) by Claude Fable AI");
		m->declare("basics.lib/name", "Faust Basic Element Library");
		m->declare("basics.lib/version", "1.23.10");
		m->declare("compile_options", "-lang cpp -fpga-mem-th 4 -cm -ec -ct 1 -cn ehw_dsp_gen -scn ehw_dsp -es 1 -mcd 16 -mdd 1024 -mdy 33 -single -ftz 0 -vec -lv 0 -vs 32");
		m->declare("delays.lib/fdelay4:author", "Julius O. Smith III");
		m->declare("delays.lib/fdelayltv:author", "Julius O. Smith III");
		m->declare("delays.lib/name", "Faust Delay Library");
		m->declare("delays.lib/version", "1.3.4");
		m->declare("filename", "oteypiano.dsp");
		m->declare("filters.lib/_tanhalf:author", "Julius O. Smith III");
		m->declare("filters.lib/_tanhalf:license", "MIT");
		m->declare("filters.lib/dcblocker:author", "Julius O. Smith III");
		m->declare("filters.lib/dcblocker:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/dcblocker:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/highpass:author", "Julius O. Smith III");
		m->declare("filters.lib/highpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/highpass:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/lowpass0_highpass1:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass0_highpass1:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowpass0_highpass1:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/lowpass:author", "Julius O. Smith III");
		m->declare("filters.lib/lowpass:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/lowpass:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/name", "Faust Filters Library");
		m->declare("filters.lib/peak_eq:author", "Julius O. Smith III");
		m->declare("filters.lib/peak_eq:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/peak_eq:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/pole:author", "Julius O. Smith III");
		m->declare("filters.lib/pole:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/pole:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/svf:author", "Oleg Nesterov");
		m->declare("filters.lib/svf:copyright", "Copyright (C) 2020 Oleg Nesterov <oleg@redhat.com>");
		m->declare("filters.lib/svf:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/tf1:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/tf1s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf1s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf1s:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/tf2s:author", "Julius O. Smith III");
		m->declare("filters.lib/tf2s:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/tf2s:license", "LicenseRef-STK-4.3");
		m->declare("filters.lib/version", "1.13.7");
		m->declare("filters.lib/zero:author", "Julius O. Smith III");
		m->declare("filters.lib/zero:copyright", "Copyright (C) 2003-2019 by Julius O. Smith III <jos@ccrma.stanford.edu>");
		m->declare("filters.lib/zero:license", "LicenseRef-STK-4.3");
		m->declare("maths.lib/author", "GRAME");
		m->declare("maths.lib/copyright", "GRAME");
		m->declare("maths.lib/license", "LicenseRef-LGPL-2.1-or-later-with-Faust-exception");
		m->declare("maths.lib/name", "Faust Math Library");
		m->declare("maths.lib/version", "2.9.6");
		m->declare("name", "OteyPiano");
		m->declare("options", "[midi:on] [nvoices:8]");
		m->declare("platform.lib/name", "Generic Platform Library");
		m->declare("platform.lib/version", "1.3.2");
		m->declare("reference", "http://large.stanford.edu/courses/2007/ph210/otey2/");
		m->declare("routes.lib/hadamard:author", "Remy Muller, revised by Romain Michon");
		m->declare("routes.lib/name", "Faust Signal Routing Library");
		m->declare("routes.lib/version", "1.4.1");
		m->declare("signals.lib/name", "Faust Routing Library");
		m->declare("signals.lib/version", "1.8.3");
	}

	virtual int getNumInputs() {
		return 0;
	}
	virtual int getNumOutputs() {
		return 1;
	}
	
	static void classInit(int) {
	}
	
	virtual void instanceConstants(int sample_rate) {
		fSampleRate = sample_rate;
		fConst0 = std::min<float>(1.92e+05f, std::max<float>(5e+01f, static_cast<float>(fSampleRate)));
		fConst1 = 3.1415927f / fConst0;
		fConst2 = 6.2831855f / fConst0;
		fConst3 = 1.0f / fConst0;
		fConst4 = std::pow(0.995f, 4.41e+04f / fConst0);
		fConst5 = 0.7853982f / fConst0;
		fConst6 = 6861.0f / fConst0;
		fConst7 = 4413.0f / fConst0;
		fConst8 = 5433.0f / fConst0;
		fConst9 = 3369.0f / fConst0;
		fConst10 = std::tan(std::max<float>(0.0f, std::min<float>(298.4513f / fConst0, 1.5676547f)));
		fConst11 = fConst10 + 1.847759f;
		fConst12 = fConst10 * std::min<float>(3.4028235e+38f, 1.0f / (fConst10 * fConst11 + 1.0f));
		fConst13 = 2.0f * fConst12;
		fConst14 = 2.0f * fConst10;
		fConst15 = fConst10 + 0.76536685f;
		fConst16 = fConst10 * std::min<float>(3.4028235e+38f, 1.0f / (fConst10 * fConst15 + 1.0f));
		fConst17 = 2.0f * fConst16;
		fConst18 = -1.847759f - fConst10;
		fConst19 = std::max<float>(0.001f, std::min<float>(1.5e+02f, 0.499f * fConst0)) / fConst0;
		fConst20 = fConst0 * std::sin(6.2831855f * fConst19);
		fConst21 = 1130.9734f / fConst20;
		fConst22 = std::max<float>(std::fabs(fConst21), 1.0f);
		fConst23 = std::tan(std::max<float>(0.0f, std::min<float>(3.1415927f * fConst19, 1.5676547f)));
		fConst24 = fConst22 * fConst23;
		fConst25 = std::min<float>(3.4028235e+38f, 1.0f / (fConst23 * (fConst21 + fConst23) + 1.0f));
		fConst26 = fConst24 * fConst25;
		fConst27 = -0.76536685f - fConst10;
		fConst28 = 1.0f / fConst22;
		fConst29 = 1597.5424f / fConst20;
		fConst30 = std::exp(-(1e+03f / fConst0));
		fConst31 = 1.0f - fConst30;
	}
	
	virtual void instanceResetUserInterface() {
		fButton0 = static_cast<FAUSTFLOAT>(0.0f);
		fHslider0 = static_cast<FAUSTFLOAT>(0.7f);
		fHslider1 = static_cast<FAUSTFLOAT>(2.2e+02f);
		fHslider2 = static_cast<FAUSTFLOAT>(1.2f);
		fHslider3 = static_cast<FAUSTFLOAT>(0.39f);
		fHslider4 = static_cast<FAUSTFLOAT>(0.6f);
		fHslider5 = static_cast<FAUSTFLOAT>(2.6f);
		fHslider6 = static_cast<FAUSTFLOAT>(4.5e+03f);
		fHslider7 = static_cast<FAUSTFLOAT>(0.4f);
		fHslider8 = static_cast<FAUSTFLOAT>(0.5f);
		fHslider9 = static_cast<FAUSTFLOAT>(0.1f);
	}
	
	virtual void instanceClear() {
		for (int l0 = 0; l0 < 4; l0 = faust_wrap_add(l0, 1)) {
			fVec0_perm[l0] = 0.0f;
		}
		for (int l1 = 0; l1 < 4; l1 = faust_wrap_add(l1, 1)) {
			fRec18_perm[l1] = 0.0f;
		}
		for (int l2 = 0; l2 < 4; l2 = faust_wrap_add(l2, 1)) {
			fRec19_perm[l2] = 0.0f;
		}
		for (int l3 = 0; l3 < 4; l3 = faust_wrap_add(l3, 1)) {
			fYec0_perm[l3] = 0.0f;
		}
		for (int l4 = 0; l4 < 4; l4 = faust_wrap_add(l4, 1)) {
			fRec17_perm[l4] = 0.0f;
		}
		for (int l5 = 0; l5 < 4; l5 = faust_wrap_add(l5, 1)) {
			fRec15_perm[l5] = 0.0f;
		}
		for (int l6 = 0; l6 < 4; l6 = faust_wrap_add(l6, 1)) {
			fRec16_perm[l6] = 0.0f;
		}
		for (int l7 = 0; l7 < 8192; l7 = faust_wrap_add(l7, 1)) {
			fYec1[l7] = 0.0f;
		}
		fYec1_idx = 0;
		fYec1_idx_save = 0;
		for (int l8 = 0; l8 < 4; l8 = faust_wrap_add(l8, 1)) {
			fYec2_perm[l8] = 0.0f;
		}
		for (int l9 = 0; l9 < 4; l9 = faust_wrap_add(l9, 1)) {
			fRec10_perm[l9] = 0.0f;
		}
		for (int l10 = 0; l10 < 4; l10 = faust_wrap_add(l10, 1)) {
			fRec11_perm[l10] = 0.0f;
		}
		for (int l11 = 0; l11 < 4; l11 = faust_wrap_add(l11, 1)) {
			fRec12_perm[l11] = 0.0f;
		}
		for (int l12 = 0; l12 < 4; l12 = faust_wrap_add(l12, 1)) {
			fRec13_perm[l12] = 0.0f;
		}
		for (int l13 = 0; l13 < 4; l13 = faust_wrap_add(l13, 1)) {
			fRec14_perm[l13] = 0.0f;
		}
		for (int l14 = 0; l14 < 4; l14 = faust_wrap_add(l14, 1)) {
			fRec25_perm[l14] = 0.0f;
		}
		for (int l15 = 0; l15 < 4; l15 = faust_wrap_add(l15, 1)) {
			fRec26_perm[l15] = 0.0f;
		}
		for (int l16 = 0; l16 < 8192; l16 = faust_wrap_add(l16, 1)) {
			fYec3[l16] = 0.0f;
		}
		fYec3_idx = 0;
		fYec3_idx_save = 0;
		for (int l17 = 0; l17 < 4; l17 = faust_wrap_add(l17, 1)) {
			fYec4_perm[l17] = 0.0f;
		}
		for (int l18 = 0; l18 < 4; l18 = faust_wrap_add(l18, 1)) {
			fRec20_perm[l18] = 0.0f;
		}
		for (int l19 = 0; l19 < 4; l19 = faust_wrap_add(l19, 1)) {
			fRec21_perm[l19] = 0.0f;
		}
		for (int l20 = 0; l20 < 4; l20 = faust_wrap_add(l20, 1)) {
			fRec22_perm[l20] = 0.0f;
		}
		for (int l21 = 0; l21 < 4; l21 = faust_wrap_add(l21, 1)) {
			fRec23_perm[l21] = 0.0f;
		}
		for (int l22 = 0; l22 < 4; l22 = faust_wrap_add(l22, 1)) {
			fRec24_perm[l22] = 0.0f;
		}
		for (int l23 = 0; l23 < 4; l23 = faust_wrap_add(l23, 1)) {
			fRec2_perm[l23] = 0.0f;
		}
		for (int l24 = 0; l24 < 4096; l24 = faust_wrap_add(l24, 1)) {
			fRec3[l24] = 0.0f;
		}
		fRec3_idx = 0;
		fRec3_idx_save = 0;
		for (int l25 = 0; l25 < 4; l25 = faust_wrap_add(l25, 1)) {
			fRec4_perm[l25] = 0.0f;
		}
		for (int l26 = 0; l26 < 2048; l26 = faust_wrap_add(l26, 1)) {
			fRec5[l26] = 0.0f;
		}
		fRec5_idx = 0;
		fRec5_idx_save = 0;
		for (int l27 = 0; l27 < 4; l27 = faust_wrap_add(l27, 1)) {
			fRec6_perm[l27] = 0.0f;
		}
		for (int l28 = 0; l28 < 2048; l28 = faust_wrap_add(l28, 1)) {
			fRec7[l28] = 0.0f;
		}
		fRec7_idx = 0;
		fRec7_idx_save = 0;
		for (int l29 = 0; l29 < 4; l29 = faust_wrap_add(l29, 1)) {
			fRec8_perm[l29] = 0.0f;
		}
		for (int l30 = 0; l30 < 2048; l30 = faust_wrap_add(l30, 1)) {
			fRec9[l30] = 0.0f;
		}
		fRec9_idx = 0;
		fRec9_idx_save = 0;
		for (int l31 = 0; l31 < 4; l31 = faust_wrap_add(l31, 1)) {
			fRec27_perm[l31] = 0.0f;
		}
		for (int l32 = 0; l32 < 4; l32 = faust_wrap_add(l32, 1)) {
			fRec28_perm[l32] = 0.0f;
		}
		for (int l33 = 0; l33 < 4; l33 = faust_wrap_add(l33, 1)) {
			fRec29_perm[l33] = 0.0f;
		}
		for (int l34 = 0; l34 < 4; l34 = faust_wrap_add(l34, 1)) {
			fRec30_perm[l34] = 0.0f;
		}
		for (int l35 = 0; l35 < 4; l35 = faust_wrap_add(l35, 1)) {
			fRec0_perm[l35] = 0.0f;
		}
		for (int l36 = 0; l36 < 4; l36 = faust_wrap_add(l36, 1)) {
			fRec1_perm[l36] = 0.0f;
		}
		for (int l37 = 0; l37 < 4; l37 = faust_wrap_add(l37, 1)) {
			fRec34_perm[l37] = 0.0f;
		}
		for (int l38 = 0; l38 < 4; l38 = faust_wrap_add(l38, 1)) {
			fRec35_perm[l38] = 0.0f;
		}
		for (int l39 = 0; l39 < 4; l39 = faust_wrap_add(l39, 1)) {
			fRec36_perm[l39] = 0.0f;
		}
		for (int l40 = 0; l40 < 4; l40 = faust_wrap_add(l40, 1)) {
			fRec37_perm[l40] = 0.0f;
		}
		for (int l41 = 0; l41 < 4; l41 = faust_wrap_add(l41, 1)) {
			fRec32_perm[l41] = 0.0f;
		}
		for (int l42 = 0; l42 < 4; l42 = faust_wrap_add(l42, 1)) {
			fRec33_perm[l42] = 0.0f;
		}
		for (int l43 = 0; l43 < 4; l43 = faust_wrap_add(l43, 1)) {
			fRec31_perm[l43] = 0.0f;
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
		ui_interface->openVerticalBox("OteyPiano");
		ui_interface->addHorizontalBargraph("env", &fHbargraph0, FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f));
		ui_interface->declare(&fHslider1, "unit", "Hz");
		ui_interface->addHorizontalSlider("freq", &fHslider1, FAUSTFLOAT(2.2e+02f), FAUSTFLOAT(27.5f), FAUSTFLOAT(4186.0f), FAUSTFLOAT(0.01f));
		ui_interface->addHorizontalSlider("gain", &fHslider0, FAUSTFLOAT(0.7f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->addButton("gate", &fButton0);
		ui_interface->openVerticalBox("piano");
		ui_interface->declare(&fHslider3, "0", "");
		ui_interface->addHorizontalSlider("stiffness", &fHslider3, FAUSTFLOAT(0.39f), FAUSTFLOAT(0.0f), FAUSTFLOAT(0.9f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider5, "1", "");
		ui_interface->declare(&fHslider5, "ParamA", "");
		ui_interface->declare(&fHslider5, "unit", "s");
		ui_interface->addHorizontalSlider("t60", &fHslider5, FAUSTFLOAT(2.6f), FAUSTFLOAT(1.0f), FAUSTFLOAT(3e+01f), FAUSTFLOAT(0.1f));
		ui_interface->declare(&fHslider4, "2", "");
		ui_interface->declare(&fHslider4, "ParamB", "");
		ui_interface->addHorizontalSlider("damping", &fHslider4, FAUSTFLOAT(0.6f), FAUSTFLOAT(0.0f), FAUSTFLOAT(0.9f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider2, "3", "");
		ui_interface->declare(&fHslider2, "ParamC", "");
		ui_interface->declare(&fHslider2, "unit", "cents");
		ui_interface->addHorizontalSlider("detune", &fHslider2, FAUSTFLOAT(1.2f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1e+01f), FAUSTFLOAT(0.1f));
		ui_interface->declare(&fHslider9, "4", "");
		ui_interface->addHorizontalSlider("direct", &fHslider9, FAUSTFLOAT(0.1f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider8, "5", "");
		ui_interface->addHorizontalSlider("volume", &fHslider8, FAUSTFLOAT(0.5f), FAUSTFLOAT(0.0f), FAUSTFLOAT(1.0f), FAUSTFLOAT(0.01f));
		ui_interface->closeBox();
		ui_interface->openVerticalBox("soundboard");
		ui_interface->declare(&fHslider7, "0", "");
		ui_interface->declare(&fHslider7, "ParamD", "");
		ui_interface->declare(&fHslider7, "unit", "s");
		ui_interface->addHorizontalSlider("sb_t60", &fHslider7, FAUSTFLOAT(0.4f), FAUSTFLOAT(0.1f), FAUSTFLOAT(2.0f), FAUSTFLOAT(0.01f));
		ui_interface->declare(&fHslider6, "1", "");
		ui_interface->declare(&fHslider6, "unit", "Hz");
		ui_interface->addHorizontalSlider("sb_damp", &fHslider6, FAUSTFLOAT(4.5e+03f), FAUSTFLOAT(5e+02f), FAUSTFLOAT(1.2e+04f), FAUSTFLOAT(1.0f));
		ui_interface->closeBox();
		ui_interface->closeBox();
	}
	
	void control() {
		fSlow0 = static_cast<float>(fButton0);
		fSlow1 = static_cast<float>(fHslider0);
		fSlow2 = std::tan(std::max<float>(0.0f, std::min<float>(fConst1 * (1.1e+04f * ehw_dsp_gen_faustpower2_f(fSlow1) + 7e+02f), 1.5676547f)));
		fSlow3 = fSlow2 * std::min<float>(3.4028235e+38f, 1.0f / (fSlow2 + 1.0f));
		fSlow4 = 2.0f * fSlow3;
		fSlow5 = static_cast<float>(fHslider1);
		fSlow6 = 0.5f * std::pow(fSlow1, 1.5f) * std::min<float>(2.5f, std::sqrt(std::sqrt(0.0045454544f * fSlow5)));
		fSlow7 = std::min<float>(0.0035f, std::max<float>(0.0002f, (1.35f - 0.6f * fSlow1) * (0.0018f * std::pow(2.2e+02f / fSlow5, 0.6f) + 0.00025f)));
		fSlow8 = fConst2 / fSlow7;
		fSlow9 = 0.00041666668f * static_cast<float>(fHslider2);
		fSlow10 = std::pow(2.0f, -fSlow9);
		fSlow11 = fSlow5 * fSlow10;
		fSlow12 = std::tan(std::max<float>(0.0f, std::min<float>(fConst5 * fSlow11, 1.5676547f)));
		fSlow13 = fSlow12 + 1.4142135f;
		fSlow14 = fSlow12 * std::min<float>(3.4028235e+38f, 1.0f / (fSlow12 * fSlow13 + 1.0f));
		fSlow15 = 2.0f * fSlow14;
		fSlow16 = 2.0f * fSlow12;
		fSlow17 = fConst2 * fSlow11;
		fSlow18 = std::sin(fSlow17);
		fSlow19 = std::cos(fSlow17);
		fSlow20 = static_cast<float>(fHslider3);
		fSlow21 = std::max<float>(0.5f, 0.25f * (fConst0 / fSlow11 + -4.0f));
		fSlow22 = std::min<float>(std::min<float>(0.75f, fSlow20 * std::sqrt(0.001f * fSlow11)), std::max<float>(0.0f, (fSlow21 + -1.0f) / (fSlow21 + 1.0f)));
		fSlow23 = static_cast<float>(fHslider4);
		fSlow24 = std::min<float>(1.0f, 3e+02f / fSlow11);
		fSlow25 = std::max<float>(2.0f, fConst0 * ((1.0f - 0.63661975f * (std::atan2(fSlow18, fSlow19 - fSlow22) - std::atan2(-(fSlow22 * fSlow18), 1.0f - fSlow22 * fSlow19)) - 0.15915494f * std::atan2(fSlow23 * fSlow18 * fSlow24, 1.0f - fSlow23 * fSlow19 * fSlow24)) / fSlow11) + -1.0f);
		fSlow26 = fSlow25 + -1.499995f;
		fSlow27 = std::floor(fSlow26);
		fSlow28 = fSlow25 + (-4.0f - fSlow27);
		fSlow29 = fSlow25 + (-3.0f - fSlow27);
		fSlow30 = fSlow25 + (-2.0f - fSlow27);
		fSlow31 = fSlow25 + (-1.0f - fSlow27);
		fSlow32 = 0.041666668f * fSlow31;
		fSlow33 = -1.4142135f - fSlow12;
		fSlow34 = fSlow5 * static_cast<float>(fHslider5);
		fSlow35 = std::exp(-(6.91f / (fSlow34 * fSlow10)));
		iSlow36 = static_cast<int>(std::min<float>(4.1e+03f, std::max<float>(-4.0f, fSlow26)));
		iSlow37 = std::min<int>(4100, std::max<int>(0, iSlow36));
		fSlow38 = fSlow25 - fSlow27;
		fSlow39 = 0.16666667f * fSlow38;
		iSlow40 = std::min<int>(4100, std::max<int>(0, faust_wrap_add(iSlow36, 1)));
		fSlow41 = fSlow38 * fSlow31;
		fSlow42 = 0.25f * fSlow41;
		iSlow43 = std::min<int>(4100, std::max<int>(0, faust_wrap_add(iSlow36, 2)));
		fSlow44 = fSlow41 * fSlow30;
		fSlow45 = 0.16666667f * fSlow44;
		iSlow46 = std::min<int>(4100, std::max<int>(0, faust_wrap_add(iSlow36, 3)));
		fSlow47 = 0.041666668f * fSlow44 * fSlow29;
		iSlow48 = std::min<int>(4100, std::max<int>(0, faust_wrap_add(iSlow36, 4)));
		fSlow49 = fSlow23 * fSlow24;
		fSlow50 = 1.0f - fSlow49;
		fSlow51 = std::pow(2.0f, fSlow9);
		fSlow52 = fSlow5 * fSlow51;
		fSlow53 = std::tan(std::max<float>(0.0f, std::min<float>(fConst5 * fSlow52, 1.5676547f)));
		fSlow54 = fSlow53 + 1.4142135f;
		fSlow55 = fSlow53 * std::min<float>(3.4028235e+38f, 1.0f / (fSlow53 * fSlow54 + 1.0f));
		fSlow56 = 2.0f * fSlow55;
		fSlow57 = 2.0f * fSlow53;
		fSlow58 = fConst2 * fSlow52;
		fSlow59 = std::sin(fSlow58);
		fSlow60 = std::cos(fSlow58);
		fSlow61 = std::max<float>(0.5f, 0.25f * (fConst0 / fSlow52 + -4.0f));
		fSlow62 = std::min<float>(std::min<float>(0.75f, fSlow20 * std::sqrt(0.001f * fSlow52)), std::max<float>(0.0f, (fSlow61 + -1.0f) / (fSlow61 + 1.0f)));
		fSlow63 = std::min<float>(1.0f, 3e+02f / fSlow52);
		fSlow64 = std::max<float>(2.0f, fConst0 * ((1.0f - 0.63661975f * (std::atan2(fSlow59, fSlow60 - fSlow62) - std::atan2(-(fSlow62 * fSlow59), 1.0f - fSlow62 * fSlow60)) - 0.15915494f * std::atan2(fSlow23 * fSlow59 * fSlow63, 1.0f - fSlow23 * fSlow60 * fSlow63)) / fSlow52) + -1.0f);
		fSlow65 = fSlow64 + -1.499995f;
		fSlow66 = std::floor(fSlow65);
		fSlow67 = fSlow64 + (-4.0f - fSlow66);
		fSlow68 = fSlow64 + (-3.0f - fSlow66);
		fSlow69 = fSlow64 + (-2.0f - fSlow66);
		fSlow70 = fSlow64 + (-1.0f - fSlow66);
		fSlow71 = 0.041666668f * fSlow70;
		fSlow72 = -1.4142135f - fSlow53;
		fSlow73 = std::exp(-(6.91f / (fSlow34 * fSlow51)));
		iSlow74 = static_cast<int>(std::min<float>(4.1e+03f, std::max<float>(-4.0f, fSlow65)));
		iSlow75 = std::min<int>(4100, std::max<int>(0, iSlow74));
		fSlow76 = fSlow64 - fSlow66;
		fSlow77 = 0.16666667f * fSlow76;
		iSlow78 = std::min<int>(4100, std::max<int>(0, faust_wrap_add(iSlow74, 1)));
		fSlow79 = fSlow76 * fSlow70;
		fSlow80 = 0.25f * fSlow79;
		iSlow81 = std::min<int>(4100, std::max<int>(0, faust_wrap_add(iSlow74, 2)));
		fSlow82 = fSlow79 * fSlow69;
		fSlow83 = 0.16666667f * fSlow82;
		iSlow84 = std::min<int>(4100, std::max<int>(0, faust_wrap_add(iSlow74, 3)));
		fSlow85 = 0.041666668f * fSlow82 * fSlow68;
		iSlow86 = std::min<int>(4100, std::max<int>(0, faust_wrap_add(iSlow74, 4)));
		fSlow87 = fSlow23 * fSlow63;
		fSlow88 = 1.0f - fSlow87;
		fSlow89 = std::tan(std::max<float>(0.0f, std::min<float>(fConst1 * static_cast<float>(fHslider6), 1.5676547f)));
		fSlow90 = fSlow89 * std::min<float>(3.4028235e+38f, 1.0f / (fSlow89 + 1.0f));
		fSlow91 = 2.0f * fSlow90;
		fSlow92 = static_cast<float>(fHslider7);
		fSlow93 = std::pow(1e+01f, -(fConst6 / fSlow92));
		fSlow94 = std::pow(1e+01f, -(fConst7 / fSlow92));
		fSlow95 = std::pow(1e+01f, -(fConst8 / fSlow92));
		fSlow96 = std::pow(1e+01f, -(fConst9 / fSlow92));
		fSlow97 = static_cast<float>(fHslider8);
		fSlow98 = 0.5f * static_cast<float>(fHslider9);
	}
	
	virtual void compute(int count, FAUSTFLOAT** RESTRICT inputs, FAUSTFLOAT** RESTRICT outputs) {
		FAUSTFLOAT* output0_ptr = outputs[0];
		float fVec0_tmp[36];
		float* fVec0 = &fVec0_tmp[4];
		float fZec0[32];
		float fRec18_tmp[36];
		float* fRec18 = &fRec18_tmp[4];
		float fZec1[32];
		float fRec19_tmp[36];
		float* fRec19 = &fRec19_tmp[4];
		float fZec2[32];
		float fYec0_tmp[36];
		float* fYec0 = &fYec0_tmp[4];
		float fRec17_tmp[36];
		float* fRec17 = &fRec17_tmp[4];
		float fZec3[32];
		float fRec15_tmp[36];
		float* fRec15 = &fRec15_tmp[4];
		float fZec4[32];
		float fRec16_tmp[36];
		float* fRec16 = &fRec16_tmp[4];
		float fYec2_tmp[36];
		float* fYec2 = &fYec2_tmp[4];
		float fRec10_tmp[36];
		float* fRec10 = &fRec10_tmp[4];
		float fRec11_tmp[36];
		float* fRec11 = &fRec11_tmp[4];
		float fRec12_tmp[36];
		float* fRec12 = &fRec12_tmp[4];
		float fRec13_tmp[36];
		float* fRec13 = &fRec13_tmp[4];
		float fRec14_tmp[36];
		float* fRec14 = &fRec14_tmp[4];
		float fZec5[32];
		float fRec25_tmp[36];
		float* fRec25 = &fRec25_tmp[4];
		float fZec6[32];
		float fRec26_tmp[36];
		float* fRec26 = &fRec26_tmp[4];
		float fYec4_tmp[36];
		float* fYec4 = &fYec4_tmp[4];
		float fRec20_tmp[36];
		float* fRec20 = &fRec20_tmp[4];
		float fRec21_tmp[36];
		float* fRec21 = &fRec21_tmp[4];
		float fRec22_tmp[36];
		float* fRec22 = &fRec22_tmp[4];
		float fRec23_tmp[36];
		float* fRec23 = &fRec23_tmp[4];
		float fRec24_tmp[36];
		float* fRec24 = &fRec24_tmp[4];
		float fZec7[32];
		float fZec8[32];
		float fZec9[32];
		float fRec2_tmp[36];
		float* fRec2 = &fRec2_tmp[4];
		float fZec10[32];
		float fZec11[32];
		float fRec4_tmp[36];
		float* fRec4 = &fRec4_tmp[4];
		float fZec12[32];
		float fRec6_tmp[36];
		float* fRec6 = &fRec6_tmp[4];
		float fZec13[32];
		float fRec8_tmp[36];
		float* fRec8 = &fRec8_tmp[4];
		float fZec14[32];
		float fRec27_tmp[36];
		float* fRec27 = &fRec27_tmp[4];
		float fZec15[32];
		float fRec28_tmp[36];
		float* fRec28 = &fRec28_tmp[4];
		float fZec16[32];
		float fZec17[32];
		float fZec18[32];
		float fRec29_tmp[36];
		float* fRec29 = &fRec29_tmp[4];
		float fZec19[32];
		float fRec30_tmp[36];
		float* fRec30 = &fRec30_tmp[4];
		float fZec20[32];
		float fZec21[32];
		float fRec0_tmp[36];
		float* fRec0 = &fRec0_tmp[4];
		float fZec22[32];
		float fRec1_tmp[36];
		float* fRec1 = &fRec1_tmp[4];
		float fZec23[32];
		float fRec34_tmp[36];
		float* fRec34 = &fRec34_tmp[4];
		float fZec24[32];
		float fRec35_tmp[36];
		float* fRec35 = &fRec35_tmp[4];
		float fZec25[32];
		float fZec26[32];
		float fZec27[32];
		float fRec36_tmp[36];
		float* fRec36 = &fRec36_tmp[4];
		float fZec28[32];
		float fRec37_tmp[36];
		float* fRec37 = &fRec37_tmp[4];
		float fZec29[32];
		float fZec30[32];
		float fRec32_tmp[36];
		float* fRec32 = &fRec32_tmp[4];
		float fZec31[32];
		float fRec33_tmp[36];
		float* fRec33 = &fRec33_tmp[4];
		float fZec32[32];
		float fZec33[32];
		float fRec31_tmp[36];
		float* fRec31 = &fRec31_tmp[4];
		int vindex = 0;
		/* Main loop */
		for (vindex = 0; vindex <= (faust_wrap_sub(count, 32)); vindex = faust_wrap_add(vindex, 32)) {
			FAUSTFLOAT* output0 = &output0_ptr[vindex];
			int vsize = 32;
			/* Vectorizable loop 0 */
			/* Pre code */
			for (int j0 = 0; j0 < 4; j0 = faust_wrap_add(j0, 1)) {
				fVec0_tmp[j0] = fVec0_perm[j0];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fVec0[i] = fSlow0;
			}
			/* Post code */
			for (int j1 = 0; j1 < 4; j1 = faust_wrap_add(j1, 1)) {
				fVec0_perm[j1] = fVec0_tmp[faust_wrap_add(vsize, j1)];
			}
			/* Vectorizable loop 1 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec0[i] = fSlow0 - fVec0[faust_wrap_sub(i, 1)];
			}
			/* Recursive loop 2 */
			/* Pre code */
			for (int j2 = 0; j2 < 4; j2 = faust_wrap_add(j2, 1)) {
				fRec18_tmp[j2] = fRec18_perm[j2];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec18[i] = (1.0f + fRec18[faust_wrap_sub(i, 1)]) * (1.0f - fZec0[i] * static_cast<float>(fZec0[i] > 0.0f));
			}
			/* Post code */
			for (int j3 = 0; j3 < 4; j3 = faust_wrap_add(j3, 1)) {
				fRec18_perm[j3] = fRec18_tmp[faust_wrap_add(vsize, j3)];
			}
			/* Recursive loop 3 */
			/* Pre code */
			for (int j4 = 0; j4 < 4; j4 = faust_wrap_add(j4, 1)) {
				fRec19_tmp[j4] = fRec19_perm[j4];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec1[i] = fSlow6 * (1.0f - std::cos(fSlow8 * fRec18[i])) * static_cast<float>((fConst3 * fRec18[i]) < fSlow7) - fRec19[faust_wrap_sub(i, 1)];
				fRec19[i] = fRec19[faust_wrap_sub(i, 1)] + fSlow4 * fZec1[i];
			}
			/* Post code */
			for (int j5 = 0; j5 < 4; j5 = faust_wrap_add(j5, 1)) {
				fRec19_perm[j5] = fRec19_tmp[faust_wrap_add(vsize, j5)];
			}
			/* Vectorizable loop 4 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec2[i] = fSlow3 * fZec1[i];
			}
			/* Vectorizable loop 5 */
			/* Pre code */
			for (int j6 = 0; j6 < 4; j6 = faust_wrap_add(j6, 1)) {
				fYec0_tmp[j6] = fYec0_perm[j6];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fYec0[i] = fRec19[faust_wrap_sub(i, 1)] + fZec2[i];
			}
			/* Post code */
			for (int j7 = 0; j7 < 4; j7 = faust_wrap_add(j7, 1)) {
				fYec0_perm[j7] = fYec0_tmp[faust_wrap_add(vsize, j7)];
			}
			/* Recursive loop 6 */
			/* Pre code */
			for (int j8 = 0; j8 < 4; j8 = faust_wrap_add(j8, 1)) {
				fRec17_tmp[j8] = fRec17_perm[j8];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec17[i] = fZec2[i] + fConst4 * fRec17[faust_wrap_sub(i, 1)] + fRec19[faust_wrap_sub(i, 1)] - fYec0[faust_wrap_sub(i, 1)];
			}
			/* Post code */
			for (int j9 = 0; j9 < 4; j9 = faust_wrap_add(j9, 1)) {
				fRec17_perm[j9] = fRec17_tmp[faust_wrap_add(vsize, j9)];
			}
			/* Recursive loop 7 */
			/* Pre code */
			for (int j10 = 0; j10 < 4; j10 = faust_wrap_add(j10, 1)) {
				fRec15_tmp[j10] = fRec15_perm[j10];
			}
			for (int j12 = 0; j12 < 4; j12 = faust_wrap_add(j12, 1)) {
				fRec16_tmp[j12] = fRec16_perm[j12];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec3[i] = fRec17[i] - (fSlow13 * fRec15[faust_wrap_sub(i, 1)] + fRec16[faust_wrap_sub(i, 1)]);
				fRec15[i] = fRec15[faust_wrap_sub(i, 1)] + fSlow15 * fZec3[i];
				fZec4[i] = fRec15[faust_wrap_sub(i, 1)] + fSlow14 * fZec3[i];
				fRec16[i] = fRec16[faust_wrap_sub(i, 1)] + fSlow16 * fZec4[i];
			}
			/* Post code */
			for (int j11 = 0; j11 < 4; j11 = faust_wrap_add(j11, 1)) {
				fRec15_perm[j11] = fRec15_tmp[faust_wrap_add(vsize, j11)];
			}
			for (int j13 = 0; j13 < 4; j13 = faust_wrap_add(j13, 1)) {
				fRec16_perm[j13] = fRec16_tmp[faust_wrap_add(vsize, j13)];
			}
			/* Recursive loop 8 */
			/* Pre code */
			for (int j26 = 0; j26 < 4; j26 = faust_wrap_add(j26, 1)) {
				fRec25_tmp[j26] = fRec25_perm[j26];
			}
			for (int j28 = 0; j28 < 4; j28 = faust_wrap_add(j28, 1)) {
				fRec26_tmp[j28] = fRec26_perm[j28];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec5[i] = fRec17[i] - (fSlow54 * fRec25[faust_wrap_sub(i, 1)] + fRec26[faust_wrap_sub(i, 1)]);
				fRec25[i] = fRec25[faust_wrap_sub(i, 1)] + fSlow56 * fZec5[i];
				fZec6[i] = fRec25[faust_wrap_sub(i, 1)] + fSlow55 * fZec5[i];
				fRec26[i] = fRec26[faust_wrap_sub(i, 1)] + fSlow57 * fZec6[i];
			}
			/* Post code */
			for (int j27 = 0; j27 < 4; j27 = faust_wrap_add(j27, 1)) {
				fRec25_perm[j27] = fRec25_tmp[faust_wrap_add(vsize, j27)];
			}
			for (int j29 = 0; j29 < 4; j29 = faust_wrap_add(j29, 1)) {
				fRec26_perm[j29] = fRec26_tmp[faust_wrap_add(vsize, j29)];
			}
			/* Recursive loop 9 */
			/* Pre code */
			fYec1_idx = (faust_wrap_add(fYec1_idx, fYec1_idx_save)) & 8191;
			for (int j14 = 0; j14 < 4; j14 = faust_wrap_add(j14, 1)) {
				fYec2_tmp[j14] = fYec2_perm[j14];
			}
			for (int j16 = 0; j16 < 4; j16 = faust_wrap_add(j16, 1)) {
				fRec10_tmp[j16] = fRec10_perm[j16];
			}
			for (int j18 = 0; j18 < 4; j18 = faust_wrap_add(j18, 1)) {
				fRec11_tmp[j18] = fRec11_perm[j18];
			}
			for (int j20 = 0; j20 < 4; j20 = faust_wrap_add(j20, 1)) {
				fRec12_tmp[j20] = fRec12_perm[j20];
			}
			for (int j22 = 0; j22 < 4; j22 = faust_wrap_add(j22, 1)) {
				fRec13_tmp[j22] = fRec13_perm[j22];
			}
			for (int j24 = 0; j24 < 4; j24 = faust_wrap_add(j24, 1)) {
				fRec14_tmp[j24] = fRec14_perm[j24];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fYec1[(faust_wrap_add(i, fYec1_idx)) & 8191] = fSlow33 * fZec4[i] + fSlow35 * fRec14[faust_wrap_sub(i, 1)] + fRec17[i] - fRec16[faust_wrap_sub(i, 1)];
				fYec2[i] = fSlow28 * (fSlow29 * (fSlow30 * (fSlow32 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow37)) & 8191] - fSlow39 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow40)) & 8191]) + fSlow42 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow43)) & 8191]) - fSlow45 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow46)) & 8191]) + fSlow47 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow48)) & 8191];
				fRec10[i] = fYec2[faust_wrap_sub(i, 1)] + fSlow22 * (fRec10[faust_wrap_sub(i, 1)] - fYec2[i]);
				fRec11[i] = fRec10[faust_wrap_sub(i, 1)] + fSlow22 * (fRec11[faust_wrap_sub(i, 1)] - fRec10[i]);
				fRec12[i] = fRec11[faust_wrap_sub(i, 1)] + fSlow22 * (fRec12[faust_wrap_sub(i, 1)] - fRec11[i]);
				fRec13[i] = fRec12[faust_wrap_sub(i, 1)] + fSlow22 * (fRec13[faust_wrap_sub(i, 1)] - fRec12[i]);
				fRec14[i] = fSlow49 * fRec14[faust_wrap_sub(i, 1)] + fSlow50 * fRec13[i];
			}
			/* Post code */
			fYec1_idx_save = vsize;
			for (int j15 = 0; j15 < 4; j15 = faust_wrap_add(j15, 1)) {
				fYec2_perm[j15] = fYec2_tmp[faust_wrap_add(vsize, j15)];
			}
			for (int j17 = 0; j17 < 4; j17 = faust_wrap_add(j17, 1)) {
				fRec10_perm[j17] = fRec10_tmp[faust_wrap_add(vsize, j17)];
			}
			for (int j19 = 0; j19 < 4; j19 = faust_wrap_add(j19, 1)) {
				fRec11_perm[j19] = fRec11_tmp[faust_wrap_add(vsize, j19)];
			}
			for (int j21 = 0; j21 < 4; j21 = faust_wrap_add(j21, 1)) {
				fRec12_perm[j21] = fRec12_tmp[faust_wrap_add(vsize, j21)];
			}
			for (int j23 = 0; j23 < 4; j23 = faust_wrap_add(j23, 1)) {
				fRec13_perm[j23] = fRec13_tmp[faust_wrap_add(vsize, j23)];
			}
			for (int j25 = 0; j25 < 4; j25 = faust_wrap_add(j25, 1)) {
				fRec14_perm[j25] = fRec14_tmp[faust_wrap_add(vsize, j25)];
			}
			/* Recursive loop 10 */
			/* Pre code */
			fYec3_idx = (faust_wrap_add(fYec3_idx, fYec3_idx_save)) & 8191;
			for (int j30 = 0; j30 < 4; j30 = faust_wrap_add(j30, 1)) {
				fYec4_tmp[j30] = fYec4_perm[j30];
			}
			for (int j32 = 0; j32 < 4; j32 = faust_wrap_add(j32, 1)) {
				fRec20_tmp[j32] = fRec20_perm[j32];
			}
			for (int j34 = 0; j34 < 4; j34 = faust_wrap_add(j34, 1)) {
				fRec21_tmp[j34] = fRec21_perm[j34];
			}
			for (int j36 = 0; j36 < 4; j36 = faust_wrap_add(j36, 1)) {
				fRec22_tmp[j36] = fRec22_perm[j36];
			}
			for (int j38 = 0; j38 < 4; j38 = faust_wrap_add(j38, 1)) {
				fRec23_tmp[j38] = fRec23_perm[j38];
			}
			for (int j40 = 0; j40 < 4; j40 = faust_wrap_add(j40, 1)) {
				fRec24_tmp[j40] = fRec24_perm[j40];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fYec3[(faust_wrap_add(i, fYec3_idx)) & 8191] = fSlow72 * fZec6[i] + fRec17[i] + fSlow73 * fRec24[faust_wrap_sub(i, 1)] - fRec26[faust_wrap_sub(i, 1)];
				fYec4[i] = fSlow67 * (fSlow68 * (fSlow69 * (fSlow71 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow75)) & 8191] - fSlow77 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow78)) & 8191]) + fSlow80 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow81)) & 8191]) - fSlow83 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow84)) & 8191]) + fSlow85 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow86)) & 8191];
				fRec20[i] = fYec4[faust_wrap_sub(i, 1)] + fSlow62 * (fRec20[faust_wrap_sub(i, 1)] - fYec4[i]);
				fRec21[i] = fRec20[faust_wrap_sub(i, 1)] + fSlow62 * (fRec21[faust_wrap_sub(i, 1)] - fRec20[i]);
				fRec22[i] = fRec21[faust_wrap_sub(i, 1)] + fSlow62 * (fRec22[faust_wrap_sub(i, 1)] - fRec21[i]);
				fRec23[i] = fRec22[faust_wrap_sub(i, 1)] + fSlow62 * (fRec23[faust_wrap_sub(i, 1)] - fRec22[i]);
				fRec24[i] = fSlow87 * fRec24[faust_wrap_sub(i, 1)] + fSlow88 * fRec23[i];
			}
			/* Post code */
			fYec3_idx_save = vsize;
			for (int j31 = 0; j31 < 4; j31 = faust_wrap_add(j31, 1)) {
				fYec4_perm[j31] = fYec4_tmp[faust_wrap_add(vsize, j31)];
			}
			for (int j33 = 0; j33 < 4; j33 = faust_wrap_add(j33, 1)) {
				fRec20_perm[j33] = fRec20_tmp[faust_wrap_add(vsize, j33)];
			}
			for (int j35 = 0; j35 < 4; j35 = faust_wrap_add(j35, 1)) {
				fRec21_perm[j35] = fRec21_tmp[faust_wrap_add(vsize, j35)];
			}
			for (int j37 = 0; j37 < 4; j37 = faust_wrap_add(j37, 1)) {
				fRec22_perm[j37] = fRec22_tmp[faust_wrap_add(vsize, j37)];
			}
			for (int j39 = 0; j39 < 4; j39 = faust_wrap_add(j39, 1)) {
				fRec23_perm[j39] = fRec23_tmp[faust_wrap_add(vsize, j39)];
			}
			for (int j41 = 0; j41 < 4; j41 = faust_wrap_add(j41, 1)) {
				fRec24_perm[j41] = fRec24_tmp[faust_wrap_add(vsize, j41)];
			}
			/* Vectorizable loop 11 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec7[i] = fRec14[i] + fRec24[i];
			}
			/* Vectorizable loop 12 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec8[i] = 0.25f * fZec7[i];
			}
			/* Recursive loop 13 */
			/* Pre code */
			for (int j42 = 0; j42 < 4; j42 = faust_wrap_add(j42, 1)) {
				fRec2_tmp[j42] = fRec2_perm[j42];
			}
			fRec3_idx = (faust_wrap_add(fRec3_idx, fRec3_idx_save)) & 4095;
			for (int j44 = 0; j44 < 4; j44 = faust_wrap_add(j44, 1)) {
				fRec4_tmp[j44] = fRec4_perm[j44];
			}
			fRec5_idx = (faust_wrap_add(fRec5_idx, fRec5_idx_save)) & 2047;
			for (int j46 = 0; j46 < 4; j46 = faust_wrap_add(j46, 1)) {
				fRec6_tmp[j46] = fRec6_perm[j46];
			}
			fRec7_idx = (faust_wrap_add(fRec7_idx, fRec7_idx_save)) & 2047;
			for (int j48 = 0; j48 < 4; j48 = faust_wrap_add(j48, 1)) {
				fRec8_tmp[j48] = fRec8_perm[j48];
			}
			fRec9_idx = (faust_wrap_add(fRec9_idx, fRec9_idx_save)) & 2047;
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec9[i] = fSlow93 * (0.5f * (fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1124)) & 2047] + fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2288)) & 4095] - (fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1812)) & 2047] + fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1472)) & 2047])) + fZec8[i]) - fRec2[faust_wrap_sub(i, 1)];
				fRec2[i] = fRec2[faust_wrap_sub(i, 1)] + fSlow91 * fZec9[i];
				fRec3[(faust_wrap_add(i, fRec3_idx)) & 4095] = fRec2[faust_wrap_sub(i, 1)] + fSlow90 * fZec9[i];
				fZec10[i] = fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1124)) & 2047] + fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1812)) & 2047];
				fZec11[i] = fSlow94 * (fZec8[i] + 0.5f * (fZec10[i] - (fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1472)) & 2047] + fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2288)) & 4095]))) - fRec4[faust_wrap_sub(i, 1)];
				fRec4[i] = fRec4[faust_wrap_sub(i, 1)] + fSlow91 * fZec11[i];
				fRec5[(faust_wrap_add(i, fRec5_idx)) & 2047] = fRec4[faust_wrap_sub(i, 1)] + fSlow90 * fZec11[i];
				fZec12[i] = fSlow95 * (fZec8[i] + 0.5f * (fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1124)) & 2047] + fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1472)) & 2047] - (fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1812)) & 2047] + fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2288)) & 4095]))) - fRec6[faust_wrap_sub(i, 1)];
				fRec6[i] = fRec6[faust_wrap_sub(i, 1)] + fSlow91 * fZec12[i];
				fRec7[(faust_wrap_add(i, fRec7_idx)) & 2047] = fRec6[faust_wrap_sub(i, 1)] + fSlow90 * fZec12[i];
				fZec13[i] = fSlow96 * (fZec8[i] + 0.5f * (fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2288)) & 4095] + fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1472)) & 2047] + fZec10[i])) - fRec8[faust_wrap_sub(i, 1)];
				fRec8[i] = fRec8[faust_wrap_sub(i, 1)] + fSlow91 * fZec13[i];
				fRec9[(faust_wrap_add(i, fRec9_idx)) & 2047] = fRec8[faust_wrap_sub(i, 1)] + fSlow90 * fZec13[i];
			}
			/* Post code */
			for (int j43 = 0; j43 < 4; j43 = faust_wrap_add(j43, 1)) {
				fRec2_perm[j43] = fRec2_tmp[faust_wrap_add(vsize, j43)];
			}
			fRec3_idx_save = vsize;
			for (int j45 = 0; j45 < 4; j45 = faust_wrap_add(j45, 1)) {
				fRec4_perm[j45] = fRec4_tmp[faust_wrap_add(vsize, j45)];
			}
			fRec5_idx_save = vsize;
			for (int j47 = 0; j47 < 4; j47 = faust_wrap_add(j47, 1)) {
				fRec6_perm[j47] = fRec6_tmp[faust_wrap_add(vsize, j47)];
			}
			fRec7_idx_save = vsize;
			for (int j49 = 0; j49 < 4; j49 = faust_wrap_add(j49, 1)) {
				fRec8_perm[j49] = fRec8_tmp[faust_wrap_add(vsize, j49)];
			}
			fRec9_idx_save = vsize;
			/* Recursive loop 14 */
			/* Pre code */
			for (int j62 = 0; j62 < 4; j62 = faust_wrap_add(j62, 1)) {
				fRec34_tmp[j62] = fRec34_perm[j62];
			}
			for (int j64 = 0; j64 < 4; j64 = faust_wrap_add(j64, 1)) {
				fRec35_tmp[j64] = fRec35_perm[j64];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec23[i] = fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1471)) & 2047] - (fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2287)) & 4095] + fConst11 * fRec34[faust_wrap_sub(i, 1)] + fRec35[faust_wrap_sub(i, 1)]);
				fRec34[i] = fRec34[faust_wrap_sub(i, 1)] + fConst13 * fZec23[i];
				fZec24[i] = fRec34[faust_wrap_sub(i, 1)] + fConst12 * fZec23[i];
				fRec35[i] = fRec35[faust_wrap_sub(i, 1)] + fConst14 * fZec24[i];
			}
			/* Post code */
			for (int j63 = 0; j63 < 4; j63 = faust_wrap_add(j63, 1)) {
				fRec34_perm[j63] = fRec34_tmp[faust_wrap_add(vsize, j63)];
			}
			for (int j65 = 0; j65 < 4; j65 = faust_wrap_add(j65, 1)) {
				fRec35_perm[j65] = fRec35_tmp[faust_wrap_add(vsize, j65)];
			}
			/* Vectorizable loop 15 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec25[i] = fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1471)) & 2047] + fConst18 * fZec24[i];
			}
			/* Vectorizable loop 16 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec26[i] = fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2287)) & 4095] + fRec35[faust_wrap_sub(i, 1)];
			}
			/* Recursive loop 17 */
			/* Pre code */
			for (int j50 = 0; j50 < 4; j50 = faust_wrap_add(j50, 1)) {
				fRec27_tmp[j50] = fRec27_perm[j50];
			}
			for (int j52 = 0; j52 < 4; j52 = faust_wrap_add(j52, 1)) {
				fRec28_tmp[j52] = fRec28_perm[j52];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec14[i] = fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1123)) & 2047] - (fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1811)) & 2047] + fConst11 * fRec27[faust_wrap_sub(i, 1)] + fRec28[faust_wrap_sub(i, 1)]);
				fRec27[i] = fRec27[faust_wrap_sub(i, 1)] + fConst13 * fZec14[i];
				fZec15[i] = fRec27[faust_wrap_sub(i, 1)] + fConst12 * fZec14[i];
				fRec28[i] = fRec28[faust_wrap_sub(i, 1)] + fConst14 * fZec15[i];
			}
			/* Post code */
			for (int j51 = 0; j51 < 4; j51 = faust_wrap_add(j51, 1)) {
				fRec27_perm[j51] = fRec27_tmp[faust_wrap_add(vsize, j51)];
			}
			for (int j53 = 0; j53 < 4; j53 = faust_wrap_add(j53, 1)) {
				fRec28_perm[j53] = fRec28_tmp[faust_wrap_add(vsize, j53)];
			}
			/* Recursive loop 18 */
			/* Pre code */
			for (int j66 = 0; j66 < 4; j66 = faust_wrap_add(j66, 1)) {
				fRec36_tmp[j66] = fRec36_perm[j66];
			}
			for (int j68 = 0; j68 < 4; j68 = faust_wrap_add(j68, 1)) {
				fRec37_tmp[j68] = fRec37_perm[j68];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec27[i] = fZec25[i] - (fConst15 * fRec36[faust_wrap_sub(i, 1)] + fZec26[i] + fRec37[faust_wrap_sub(i, 1)]);
				fRec36[i] = fRec36[faust_wrap_sub(i, 1)] + fConst17 * fZec27[i];
				fZec28[i] = fRec36[faust_wrap_sub(i, 1)] + fConst16 * fZec27[i];
				fRec37[i] = fRec37[faust_wrap_sub(i, 1)] + fConst14 * fZec28[i];
			}
			/* Post code */
			for (int j67 = 0; j67 < 4; j67 = faust_wrap_add(j67, 1)) {
				fRec36_perm[j67] = fRec36_tmp[faust_wrap_add(vsize, j67)];
			}
			for (int j69 = 0; j69 < 4; j69 = faust_wrap_add(j69, 1)) {
				fRec37_perm[j69] = fRec37_tmp[faust_wrap_add(vsize, j69)];
			}
			/* Vectorizable loop 19 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec16[i] = fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1123)) & 2047] + fConst18 * fZec15[i];
			}
			/* Vectorizable loop 20 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec17[i] = fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1811)) & 2047] + fRec28[faust_wrap_sub(i, 1)];
			}
			/* Recursive loop 21 */
			/* Pre code */
			for (int j70 = 0; j70 < 4; j70 = faust_wrap_add(j70, 1)) {
				fRec32_tmp[j70] = fRec32_perm[j70];
			}
			for (int j72 = 0; j72 < 4; j72 = faust_wrap_add(j72, 1)) {
				fRec33_tmp[j72] = fRec33_perm[j72];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec29[i] = fZec25[i] + fConst27 * fZec28[i] - (fZec26[i] + fRec37[faust_wrap_sub(i, 1)] + fConst28 * (fConst28 * (fConst24 * fRec32[faust_wrap_sub(i, 1)] + fRec33[faust_wrap_sub(i, 1)]) + fConst21 * fRec32[faust_wrap_sub(i, 1)]));
				fZec30[i] = fRec32[faust_wrap_sub(i, 1)] + fConst26 * fZec29[i];
				fRec32[i] = 2.0f * fZec30[i] - fRec32[faust_wrap_sub(i, 1)];
				fZec31[i] = fRec33[faust_wrap_sub(i, 1)] + fConst24 * fZec30[i];
				fRec33[i] = 2.0f * fZec31[i] - fRec33[faust_wrap_sub(i, 1)];
			}
			/* Post code */
			for (int j71 = 0; j71 < 4; j71 = faust_wrap_add(j71, 1)) {
				fRec32_perm[j71] = fRec32_tmp[faust_wrap_add(vsize, j71)];
			}
			for (int j73 = 0; j73 < 4; j73 = faust_wrap_add(j73, 1)) {
				fRec33_perm[j73] = fRec33_tmp[faust_wrap_add(vsize, j73)];
			}
			/* Vectorizable loop 22 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec32[i] = fSlow98 * fZec7[i];
			}
			/* Recursive loop 23 */
			/* Pre code */
			for (int j54 = 0; j54 < 4; j54 = faust_wrap_add(j54, 1)) {
				fRec29_tmp[j54] = fRec29_perm[j54];
			}
			for (int j56 = 0; j56 < 4; j56 = faust_wrap_add(j56, 1)) {
				fRec30_tmp[j56] = fRec30_perm[j56];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec18[i] = fZec16[i] - (fConst15 * fRec29[faust_wrap_sub(i, 1)] + fZec17[i] + fRec30[faust_wrap_sub(i, 1)]);
				fRec29[i] = fRec29[faust_wrap_sub(i, 1)] + fConst17 * fZec18[i];
				fZec19[i] = fRec29[faust_wrap_sub(i, 1)] + fConst16 * fZec18[i];
				fRec30[i] = fRec30[faust_wrap_sub(i, 1)] + fConst14 * fZec19[i];
			}
			/* Post code */
			for (int j55 = 0; j55 < 4; j55 = faust_wrap_add(j55, 1)) {
				fRec29_perm[j55] = fRec29_tmp[faust_wrap_add(vsize, j55)];
			}
			for (int j57 = 0; j57 < 4; j57 = faust_wrap_add(j57, 1)) {
				fRec30_perm[j57] = fRec30_tmp[faust_wrap_add(vsize, j57)];
			}
			/* Vectorizable loop 24 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec33[i] = std::fabs(fSlow97 * (fConst28 * (fConst28 * fZec31[i] + fConst29 * fZec30[i]) + fZec32[i] + fConst25 * fZec29[i]));
			}
			/* Recursive loop 25 */
			/* Pre code */
			for (int j58 = 0; j58 < 4; j58 = faust_wrap_add(j58, 1)) {
				fRec0_tmp[j58] = fRec0_perm[j58];
			}
			for (int j60 = 0; j60 < 4; j60 = faust_wrap_add(j60, 1)) {
				fRec1_tmp[j60] = fRec1_perm[j60];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec20[i] = fZec16[i] + fConst27 * fZec19[i] - (fZec17[i] + fRec30[faust_wrap_sub(i, 1)] + fConst28 * (fConst28 * (fConst24 * fRec0[faust_wrap_sub(i, 1)] + fRec1[faust_wrap_sub(i, 1)]) + fConst21 * fRec0[faust_wrap_sub(i, 1)]));
				fZec21[i] = fRec0[faust_wrap_sub(i, 1)] + fConst26 * fZec20[i];
				fRec0[i] = 2.0f * fZec21[i] - fRec0[faust_wrap_sub(i, 1)];
				fZec22[i] = fRec1[faust_wrap_sub(i, 1)] + fConst24 * fZec21[i];
				fRec1[i] = 2.0f * fZec22[i] - fRec1[faust_wrap_sub(i, 1)];
			}
			/* Post code */
			for (int j59 = 0; j59 < 4; j59 = faust_wrap_add(j59, 1)) {
				fRec0_perm[j59] = fRec0_tmp[faust_wrap_add(vsize, j59)];
			}
			for (int j61 = 0; j61 < 4; j61 = faust_wrap_add(j61, 1)) {
				fRec1_perm[j61] = fRec1_tmp[faust_wrap_add(vsize, j61)];
			}
			/* Recursive loop 26 */
			/* Pre code */
			for (int j74 = 0; j74 < 4; j74 = faust_wrap_add(j74, 1)) {
				fRec31_tmp[j74] = fRec31_perm[j74];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec31[i] = std::max<float>(fZec33[i], fConst30 * fRec31[faust_wrap_sub(i, 1)] + fConst31 * fZec33[i]);
			}
			/* Post code */
			for (int j75 = 0; j75 < 4; j75 = faust_wrap_add(j75, 1)) {
				fRec31_perm[j75] = fRec31_tmp[faust_wrap_add(vsize, j75)];
			}
			/* Vectorizable loop 27 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fHbargraph0 = static_cast<FAUSTFLOAT>(fRec31[i]);
				output0[i] = static_cast<FAUSTFLOAT>(fSlow97 * (fConst28 * (fConst28 * fZec22[i] + fConst29 * fZec21[i]) + fZec32[i] + fConst25 * fZec20[i])) + output0[i];
			}
		}
		/* Remaining frames */
		if (vindex < count) {
			FAUSTFLOAT* output0 = &output0_ptr[vindex];
			int vsize = faust_wrap_sub(count, vindex);
			/* Vectorizable loop 0 */
			/* Pre code */
			for (int j0 = 0; j0 < 4; j0 = faust_wrap_add(j0, 1)) {
				fVec0_tmp[j0] = fVec0_perm[j0];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fVec0[i] = fSlow0;
			}
			/* Post code */
			for (int j1 = 0; j1 < 4; j1 = faust_wrap_add(j1, 1)) {
				fVec0_perm[j1] = fVec0_tmp[faust_wrap_add(vsize, j1)];
			}
			/* Vectorizable loop 1 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec0[i] = fSlow0 - fVec0[faust_wrap_sub(i, 1)];
			}
			/* Recursive loop 2 */
			/* Pre code */
			for (int j2 = 0; j2 < 4; j2 = faust_wrap_add(j2, 1)) {
				fRec18_tmp[j2] = fRec18_perm[j2];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec18[i] = (1.0f + fRec18[faust_wrap_sub(i, 1)]) * (1.0f - fZec0[i] * static_cast<float>(fZec0[i] > 0.0f));
			}
			/* Post code */
			for (int j3 = 0; j3 < 4; j3 = faust_wrap_add(j3, 1)) {
				fRec18_perm[j3] = fRec18_tmp[faust_wrap_add(vsize, j3)];
			}
			/* Recursive loop 3 */
			/* Pre code */
			for (int j4 = 0; j4 < 4; j4 = faust_wrap_add(j4, 1)) {
				fRec19_tmp[j4] = fRec19_perm[j4];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec1[i] = fSlow6 * (1.0f - std::cos(fSlow8 * fRec18[i])) * static_cast<float>((fConst3 * fRec18[i]) < fSlow7) - fRec19[faust_wrap_sub(i, 1)];
				fRec19[i] = fRec19[faust_wrap_sub(i, 1)] + fSlow4 * fZec1[i];
			}
			/* Post code */
			for (int j5 = 0; j5 < 4; j5 = faust_wrap_add(j5, 1)) {
				fRec19_perm[j5] = fRec19_tmp[faust_wrap_add(vsize, j5)];
			}
			/* Vectorizable loop 4 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec2[i] = fSlow3 * fZec1[i];
			}
			/* Vectorizable loop 5 */
			/* Pre code */
			for (int j6 = 0; j6 < 4; j6 = faust_wrap_add(j6, 1)) {
				fYec0_tmp[j6] = fYec0_perm[j6];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fYec0[i] = fRec19[faust_wrap_sub(i, 1)] + fZec2[i];
			}
			/* Post code */
			for (int j7 = 0; j7 < 4; j7 = faust_wrap_add(j7, 1)) {
				fYec0_perm[j7] = fYec0_tmp[faust_wrap_add(vsize, j7)];
			}
			/* Recursive loop 6 */
			/* Pre code */
			for (int j8 = 0; j8 < 4; j8 = faust_wrap_add(j8, 1)) {
				fRec17_tmp[j8] = fRec17_perm[j8];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec17[i] = fZec2[i] + fConst4 * fRec17[faust_wrap_sub(i, 1)] + fRec19[faust_wrap_sub(i, 1)] - fYec0[faust_wrap_sub(i, 1)];
			}
			/* Post code */
			for (int j9 = 0; j9 < 4; j9 = faust_wrap_add(j9, 1)) {
				fRec17_perm[j9] = fRec17_tmp[faust_wrap_add(vsize, j9)];
			}
			/* Recursive loop 7 */
			/* Pre code */
			for (int j10 = 0; j10 < 4; j10 = faust_wrap_add(j10, 1)) {
				fRec15_tmp[j10] = fRec15_perm[j10];
			}
			for (int j12 = 0; j12 < 4; j12 = faust_wrap_add(j12, 1)) {
				fRec16_tmp[j12] = fRec16_perm[j12];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec3[i] = fRec17[i] - (fSlow13 * fRec15[faust_wrap_sub(i, 1)] + fRec16[faust_wrap_sub(i, 1)]);
				fRec15[i] = fRec15[faust_wrap_sub(i, 1)] + fSlow15 * fZec3[i];
				fZec4[i] = fRec15[faust_wrap_sub(i, 1)] + fSlow14 * fZec3[i];
				fRec16[i] = fRec16[faust_wrap_sub(i, 1)] + fSlow16 * fZec4[i];
			}
			/* Post code */
			for (int j11 = 0; j11 < 4; j11 = faust_wrap_add(j11, 1)) {
				fRec15_perm[j11] = fRec15_tmp[faust_wrap_add(vsize, j11)];
			}
			for (int j13 = 0; j13 < 4; j13 = faust_wrap_add(j13, 1)) {
				fRec16_perm[j13] = fRec16_tmp[faust_wrap_add(vsize, j13)];
			}
			/* Recursive loop 8 */
			/* Pre code */
			for (int j26 = 0; j26 < 4; j26 = faust_wrap_add(j26, 1)) {
				fRec25_tmp[j26] = fRec25_perm[j26];
			}
			for (int j28 = 0; j28 < 4; j28 = faust_wrap_add(j28, 1)) {
				fRec26_tmp[j28] = fRec26_perm[j28];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec5[i] = fRec17[i] - (fSlow54 * fRec25[faust_wrap_sub(i, 1)] + fRec26[faust_wrap_sub(i, 1)]);
				fRec25[i] = fRec25[faust_wrap_sub(i, 1)] + fSlow56 * fZec5[i];
				fZec6[i] = fRec25[faust_wrap_sub(i, 1)] + fSlow55 * fZec5[i];
				fRec26[i] = fRec26[faust_wrap_sub(i, 1)] + fSlow57 * fZec6[i];
			}
			/* Post code */
			for (int j27 = 0; j27 < 4; j27 = faust_wrap_add(j27, 1)) {
				fRec25_perm[j27] = fRec25_tmp[faust_wrap_add(vsize, j27)];
			}
			for (int j29 = 0; j29 < 4; j29 = faust_wrap_add(j29, 1)) {
				fRec26_perm[j29] = fRec26_tmp[faust_wrap_add(vsize, j29)];
			}
			/* Recursive loop 9 */
			/* Pre code */
			fYec1_idx = (faust_wrap_add(fYec1_idx, fYec1_idx_save)) & 8191;
			for (int j14 = 0; j14 < 4; j14 = faust_wrap_add(j14, 1)) {
				fYec2_tmp[j14] = fYec2_perm[j14];
			}
			for (int j16 = 0; j16 < 4; j16 = faust_wrap_add(j16, 1)) {
				fRec10_tmp[j16] = fRec10_perm[j16];
			}
			for (int j18 = 0; j18 < 4; j18 = faust_wrap_add(j18, 1)) {
				fRec11_tmp[j18] = fRec11_perm[j18];
			}
			for (int j20 = 0; j20 < 4; j20 = faust_wrap_add(j20, 1)) {
				fRec12_tmp[j20] = fRec12_perm[j20];
			}
			for (int j22 = 0; j22 < 4; j22 = faust_wrap_add(j22, 1)) {
				fRec13_tmp[j22] = fRec13_perm[j22];
			}
			for (int j24 = 0; j24 < 4; j24 = faust_wrap_add(j24, 1)) {
				fRec14_tmp[j24] = fRec14_perm[j24];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fYec1[(faust_wrap_add(i, fYec1_idx)) & 8191] = fSlow33 * fZec4[i] + fSlow35 * fRec14[faust_wrap_sub(i, 1)] + fRec17[i] - fRec16[faust_wrap_sub(i, 1)];
				fYec2[i] = fSlow28 * (fSlow29 * (fSlow30 * (fSlow32 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow37)) & 8191] - fSlow39 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow40)) & 8191]) + fSlow42 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow43)) & 8191]) - fSlow45 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow46)) & 8191]) + fSlow47 * fYec1[(faust_wrap_sub(faust_wrap_add(i, fYec1_idx), iSlow48)) & 8191];
				fRec10[i] = fYec2[faust_wrap_sub(i, 1)] + fSlow22 * (fRec10[faust_wrap_sub(i, 1)] - fYec2[i]);
				fRec11[i] = fRec10[faust_wrap_sub(i, 1)] + fSlow22 * (fRec11[faust_wrap_sub(i, 1)] - fRec10[i]);
				fRec12[i] = fRec11[faust_wrap_sub(i, 1)] + fSlow22 * (fRec12[faust_wrap_sub(i, 1)] - fRec11[i]);
				fRec13[i] = fRec12[faust_wrap_sub(i, 1)] + fSlow22 * (fRec13[faust_wrap_sub(i, 1)] - fRec12[i]);
				fRec14[i] = fSlow49 * fRec14[faust_wrap_sub(i, 1)] + fSlow50 * fRec13[i];
			}
			/* Post code */
			fYec1_idx_save = vsize;
			for (int j15 = 0; j15 < 4; j15 = faust_wrap_add(j15, 1)) {
				fYec2_perm[j15] = fYec2_tmp[faust_wrap_add(vsize, j15)];
			}
			for (int j17 = 0; j17 < 4; j17 = faust_wrap_add(j17, 1)) {
				fRec10_perm[j17] = fRec10_tmp[faust_wrap_add(vsize, j17)];
			}
			for (int j19 = 0; j19 < 4; j19 = faust_wrap_add(j19, 1)) {
				fRec11_perm[j19] = fRec11_tmp[faust_wrap_add(vsize, j19)];
			}
			for (int j21 = 0; j21 < 4; j21 = faust_wrap_add(j21, 1)) {
				fRec12_perm[j21] = fRec12_tmp[faust_wrap_add(vsize, j21)];
			}
			for (int j23 = 0; j23 < 4; j23 = faust_wrap_add(j23, 1)) {
				fRec13_perm[j23] = fRec13_tmp[faust_wrap_add(vsize, j23)];
			}
			for (int j25 = 0; j25 < 4; j25 = faust_wrap_add(j25, 1)) {
				fRec14_perm[j25] = fRec14_tmp[faust_wrap_add(vsize, j25)];
			}
			/* Recursive loop 10 */
			/* Pre code */
			fYec3_idx = (faust_wrap_add(fYec3_idx, fYec3_idx_save)) & 8191;
			for (int j30 = 0; j30 < 4; j30 = faust_wrap_add(j30, 1)) {
				fYec4_tmp[j30] = fYec4_perm[j30];
			}
			for (int j32 = 0; j32 < 4; j32 = faust_wrap_add(j32, 1)) {
				fRec20_tmp[j32] = fRec20_perm[j32];
			}
			for (int j34 = 0; j34 < 4; j34 = faust_wrap_add(j34, 1)) {
				fRec21_tmp[j34] = fRec21_perm[j34];
			}
			for (int j36 = 0; j36 < 4; j36 = faust_wrap_add(j36, 1)) {
				fRec22_tmp[j36] = fRec22_perm[j36];
			}
			for (int j38 = 0; j38 < 4; j38 = faust_wrap_add(j38, 1)) {
				fRec23_tmp[j38] = fRec23_perm[j38];
			}
			for (int j40 = 0; j40 < 4; j40 = faust_wrap_add(j40, 1)) {
				fRec24_tmp[j40] = fRec24_perm[j40];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fYec3[(faust_wrap_add(i, fYec3_idx)) & 8191] = fSlow72 * fZec6[i] + fRec17[i] + fSlow73 * fRec24[faust_wrap_sub(i, 1)] - fRec26[faust_wrap_sub(i, 1)];
				fYec4[i] = fSlow67 * (fSlow68 * (fSlow69 * (fSlow71 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow75)) & 8191] - fSlow77 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow78)) & 8191]) + fSlow80 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow81)) & 8191]) - fSlow83 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow84)) & 8191]) + fSlow85 * fYec3[(faust_wrap_sub(faust_wrap_add(i, fYec3_idx), iSlow86)) & 8191];
				fRec20[i] = fYec4[faust_wrap_sub(i, 1)] + fSlow62 * (fRec20[faust_wrap_sub(i, 1)] - fYec4[i]);
				fRec21[i] = fRec20[faust_wrap_sub(i, 1)] + fSlow62 * (fRec21[faust_wrap_sub(i, 1)] - fRec20[i]);
				fRec22[i] = fRec21[faust_wrap_sub(i, 1)] + fSlow62 * (fRec22[faust_wrap_sub(i, 1)] - fRec21[i]);
				fRec23[i] = fRec22[faust_wrap_sub(i, 1)] + fSlow62 * (fRec23[faust_wrap_sub(i, 1)] - fRec22[i]);
				fRec24[i] = fSlow87 * fRec24[faust_wrap_sub(i, 1)] + fSlow88 * fRec23[i];
			}
			/* Post code */
			fYec3_idx_save = vsize;
			for (int j31 = 0; j31 < 4; j31 = faust_wrap_add(j31, 1)) {
				fYec4_perm[j31] = fYec4_tmp[faust_wrap_add(vsize, j31)];
			}
			for (int j33 = 0; j33 < 4; j33 = faust_wrap_add(j33, 1)) {
				fRec20_perm[j33] = fRec20_tmp[faust_wrap_add(vsize, j33)];
			}
			for (int j35 = 0; j35 < 4; j35 = faust_wrap_add(j35, 1)) {
				fRec21_perm[j35] = fRec21_tmp[faust_wrap_add(vsize, j35)];
			}
			for (int j37 = 0; j37 < 4; j37 = faust_wrap_add(j37, 1)) {
				fRec22_perm[j37] = fRec22_tmp[faust_wrap_add(vsize, j37)];
			}
			for (int j39 = 0; j39 < 4; j39 = faust_wrap_add(j39, 1)) {
				fRec23_perm[j39] = fRec23_tmp[faust_wrap_add(vsize, j39)];
			}
			for (int j41 = 0; j41 < 4; j41 = faust_wrap_add(j41, 1)) {
				fRec24_perm[j41] = fRec24_tmp[faust_wrap_add(vsize, j41)];
			}
			/* Vectorizable loop 11 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec7[i] = fRec14[i] + fRec24[i];
			}
			/* Vectorizable loop 12 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec8[i] = 0.25f * fZec7[i];
			}
			/* Recursive loop 13 */
			/* Pre code */
			for (int j42 = 0; j42 < 4; j42 = faust_wrap_add(j42, 1)) {
				fRec2_tmp[j42] = fRec2_perm[j42];
			}
			fRec3_idx = (faust_wrap_add(fRec3_idx, fRec3_idx_save)) & 4095;
			for (int j44 = 0; j44 < 4; j44 = faust_wrap_add(j44, 1)) {
				fRec4_tmp[j44] = fRec4_perm[j44];
			}
			fRec5_idx = (faust_wrap_add(fRec5_idx, fRec5_idx_save)) & 2047;
			for (int j46 = 0; j46 < 4; j46 = faust_wrap_add(j46, 1)) {
				fRec6_tmp[j46] = fRec6_perm[j46];
			}
			fRec7_idx = (faust_wrap_add(fRec7_idx, fRec7_idx_save)) & 2047;
			for (int j48 = 0; j48 < 4; j48 = faust_wrap_add(j48, 1)) {
				fRec8_tmp[j48] = fRec8_perm[j48];
			}
			fRec9_idx = (faust_wrap_add(fRec9_idx, fRec9_idx_save)) & 2047;
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec9[i] = fSlow93 * (0.5f * (fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1124)) & 2047] + fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2288)) & 4095] - (fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1812)) & 2047] + fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1472)) & 2047])) + fZec8[i]) - fRec2[faust_wrap_sub(i, 1)];
				fRec2[i] = fRec2[faust_wrap_sub(i, 1)] + fSlow91 * fZec9[i];
				fRec3[(faust_wrap_add(i, fRec3_idx)) & 4095] = fRec2[faust_wrap_sub(i, 1)] + fSlow90 * fZec9[i];
				fZec10[i] = fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1124)) & 2047] + fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1812)) & 2047];
				fZec11[i] = fSlow94 * (fZec8[i] + 0.5f * (fZec10[i] - (fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1472)) & 2047] + fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2288)) & 4095]))) - fRec4[faust_wrap_sub(i, 1)];
				fRec4[i] = fRec4[faust_wrap_sub(i, 1)] + fSlow91 * fZec11[i];
				fRec5[(faust_wrap_add(i, fRec5_idx)) & 2047] = fRec4[faust_wrap_sub(i, 1)] + fSlow90 * fZec11[i];
				fZec12[i] = fSlow95 * (fZec8[i] + 0.5f * (fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1124)) & 2047] + fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1472)) & 2047] - (fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1812)) & 2047] + fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2288)) & 4095]))) - fRec6[faust_wrap_sub(i, 1)];
				fRec6[i] = fRec6[faust_wrap_sub(i, 1)] + fSlow91 * fZec12[i];
				fRec7[(faust_wrap_add(i, fRec7_idx)) & 2047] = fRec6[faust_wrap_sub(i, 1)] + fSlow90 * fZec12[i];
				fZec13[i] = fSlow96 * (fZec8[i] + 0.5f * (fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2288)) & 4095] + fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1472)) & 2047] + fZec10[i])) - fRec8[faust_wrap_sub(i, 1)];
				fRec8[i] = fRec8[faust_wrap_sub(i, 1)] + fSlow91 * fZec13[i];
				fRec9[(faust_wrap_add(i, fRec9_idx)) & 2047] = fRec8[faust_wrap_sub(i, 1)] + fSlow90 * fZec13[i];
			}
			/* Post code */
			for (int j43 = 0; j43 < 4; j43 = faust_wrap_add(j43, 1)) {
				fRec2_perm[j43] = fRec2_tmp[faust_wrap_add(vsize, j43)];
			}
			fRec3_idx_save = vsize;
			for (int j45 = 0; j45 < 4; j45 = faust_wrap_add(j45, 1)) {
				fRec4_perm[j45] = fRec4_tmp[faust_wrap_add(vsize, j45)];
			}
			fRec5_idx_save = vsize;
			for (int j47 = 0; j47 < 4; j47 = faust_wrap_add(j47, 1)) {
				fRec6_perm[j47] = fRec6_tmp[faust_wrap_add(vsize, j47)];
			}
			fRec7_idx_save = vsize;
			for (int j49 = 0; j49 < 4; j49 = faust_wrap_add(j49, 1)) {
				fRec8_perm[j49] = fRec8_tmp[faust_wrap_add(vsize, j49)];
			}
			fRec9_idx_save = vsize;
			/* Recursive loop 14 */
			/* Pre code */
			for (int j62 = 0; j62 < 4; j62 = faust_wrap_add(j62, 1)) {
				fRec34_tmp[j62] = fRec34_perm[j62];
			}
			for (int j64 = 0; j64 < 4; j64 = faust_wrap_add(j64, 1)) {
				fRec35_tmp[j64] = fRec35_perm[j64];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec23[i] = fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1471)) & 2047] - (fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2287)) & 4095] + fConst11 * fRec34[faust_wrap_sub(i, 1)] + fRec35[faust_wrap_sub(i, 1)]);
				fRec34[i] = fRec34[faust_wrap_sub(i, 1)] + fConst13 * fZec23[i];
				fZec24[i] = fRec34[faust_wrap_sub(i, 1)] + fConst12 * fZec23[i];
				fRec35[i] = fRec35[faust_wrap_sub(i, 1)] + fConst14 * fZec24[i];
			}
			/* Post code */
			for (int j63 = 0; j63 < 4; j63 = faust_wrap_add(j63, 1)) {
				fRec34_perm[j63] = fRec34_tmp[faust_wrap_add(vsize, j63)];
			}
			for (int j65 = 0; j65 < 4; j65 = faust_wrap_add(j65, 1)) {
				fRec35_perm[j65] = fRec35_tmp[faust_wrap_add(vsize, j65)];
			}
			/* Vectorizable loop 15 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec25[i] = fRec5[(faust_wrap_sub(faust_wrap_add(i, fRec5_idx), 1471)) & 2047] + fConst18 * fZec24[i];
			}
			/* Vectorizable loop 16 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec26[i] = fRec3[(faust_wrap_sub(faust_wrap_add(i, fRec3_idx), 2287)) & 4095] + fRec35[faust_wrap_sub(i, 1)];
			}
			/* Recursive loop 17 */
			/* Pre code */
			for (int j50 = 0; j50 < 4; j50 = faust_wrap_add(j50, 1)) {
				fRec27_tmp[j50] = fRec27_perm[j50];
			}
			for (int j52 = 0; j52 < 4; j52 = faust_wrap_add(j52, 1)) {
				fRec28_tmp[j52] = fRec28_perm[j52];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec14[i] = fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1123)) & 2047] - (fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1811)) & 2047] + fConst11 * fRec27[faust_wrap_sub(i, 1)] + fRec28[faust_wrap_sub(i, 1)]);
				fRec27[i] = fRec27[faust_wrap_sub(i, 1)] + fConst13 * fZec14[i];
				fZec15[i] = fRec27[faust_wrap_sub(i, 1)] + fConst12 * fZec14[i];
				fRec28[i] = fRec28[faust_wrap_sub(i, 1)] + fConst14 * fZec15[i];
			}
			/* Post code */
			for (int j51 = 0; j51 < 4; j51 = faust_wrap_add(j51, 1)) {
				fRec27_perm[j51] = fRec27_tmp[faust_wrap_add(vsize, j51)];
			}
			for (int j53 = 0; j53 < 4; j53 = faust_wrap_add(j53, 1)) {
				fRec28_perm[j53] = fRec28_tmp[faust_wrap_add(vsize, j53)];
			}
			/* Recursive loop 18 */
			/* Pre code */
			for (int j66 = 0; j66 < 4; j66 = faust_wrap_add(j66, 1)) {
				fRec36_tmp[j66] = fRec36_perm[j66];
			}
			for (int j68 = 0; j68 < 4; j68 = faust_wrap_add(j68, 1)) {
				fRec37_tmp[j68] = fRec37_perm[j68];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec27[i] = fZec25[i] - (fConst15 * fRec36[faust_wrap_sub(i, 1)] + fZec26[i] + fRec37[faust_wrap_sub(i, 1)]);
				fRec36[i] = fRec36[faust_wrap_sub(i, 1)] + fConst17 * fZec27[i];
				fZec28[i] = fRec36[faust_wrap_sub(i, 1)] + fConst16 * fZec27[i];
				fRec37[i] = fRec37[faust_wrap_sub(i, 1)] + fConst14 * fZec28[i];
			}
			/* Post code */
			for (int j67 = 0; j67 < 4; j67 = faust_wrap_add(j67, 1)) {
				fRec36_perm[j67] = fRec36_tmp[faust_wrap_add(vsize, j67)];
			}
			for (int j69 = 0; j69 < 4; j69 = faust_wrap_add(j69, 1)) {
				fRec37_perm[j69] = fRec37_tmp[faust_wrap_add(vsize, j69)];
			}
			/* Vectorizable loop 19 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec16[i] = fRec9[(faust_wrap_sub(faust_wrap_add(i, fRec9_idx), 1123)) & 2047] + fConst18 * fZec15[i];
			}
			/* Vectorizable loop 20 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec17[i] = fRec7[(faust_wrap_sub(faust_wrap_add(i, fRec7_idx), 1811)) & 2047] + fRec28[faust_wrap_sub(i, 1)];
			}
			/* Recursive loop 21 */
			/* Pre code */
			for (int j70 = 0; j70 < 4; j70 = faust_wrap_add(j70, 1)) {
				fRec32_tmp[j70] = fRec32_perm[j70];
			}
			for (int j72 = 0; j72 < 4; j72 = faust_wrap_add(j72, 1)) {
				fRec33_tmp[j72] = fRec33_perm[j72];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec29[i] = fZec25[i] + fConst27 * fZec28[i] - (fZec26[i] + fRec37[faust_wrap_sub(i, 1)] + fConst28 * (fConst28 * (fConst24 * fRec32[faust_wrap_sub(i, 1)] + fRec33[faust_wrap_sub(i, 1)]) + fConst21 * fRec32[faust_wrap_sub(i, 1)]));
				fZec30[i] = fRec32[faust_wrap_sub(i, 1)] + fConst26 * fZec29[i];
				fRec32[i] = 2.0f * fZec30[i] - fRec32[faust_wrap_sub(i, 1)];
				fZec31[i] = fRec33[faust_wrap_sub(i, 1)] + fConst24 * fZec30[i];
				fRec33[i] = 2.0f * fZec31[i] - fRec33[faust_wrap_sub(i, 1)];
			}
			/* Post code */
			for (int j71 = 0; j71 < 4; j71 = faust_wrap_add(j71, 1)) {
				fRec32_perm[j71] = fRec32_tmp[faust_wrap_add(vsize, j71)];
			}
			for (int j73 = 0; j73 < 4; j73 = faust_wrap_add(j73, 1)) {
				fRec33_perm[j73] = fRec33_tmp[faust_wrap_add(vsize, j73)];
			}
			/* Vectorizable loop 22 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec32[i] = fSlow98 * fZec7[i];
			}
			/* Recursive loop 23 */
			/* Pre code */
			for (int j54 = 0; j54 < 4; j54 = faust_wrap_add(j54, 1)) {
				fRec29_tmp[j54] = fRec29_perm[j54];
			}
			for (int j56 = 0; j56 < 4; j56 = faust_wrap_add(j56, 1)) {
				fRec30_tmp[j56] = fRec30_perm[j56];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec18[i] = fZec16[i] - (fConst15 * fRec29[faust_wrap_sub(i, 1)] + fZec17[i] + fRec30[faust_wrap_sub(i, 1)]);
				fRec29[i] = fRec29[faust_wrap_sub(i, 1)] + fConst17 * fZec18[i];
				fZec19[i] = fRec29[faust_wrap_sub(i, 1)] + fConst16 * fZec18[i];
				fRec30[i] = fRec30[faust_wrap_sub(i, 1)] + fConst14 * fZec19[i];
			}
			/* Post code */
			for (int j55 = 0; j55 < 4; j55 = faust_wrap_add(j55, 1)) {
				fRec29_perm[j55] = fRec29_tmp[faust_wrap_add(vsize, j55)];
			}
			for (int j57 = 0; j57 < 4; j57 = faust_wrap_add(j57, 1)) {
				fRec30_perm[j57] = fRec30_tmp[faust_wrap_add(vsize, j57)];
			}
			/* Vectorizable loop 24 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec33[i] = std::fabs(fSlow97 * (fConst28 * (fConst28 * fZec31[i] + fConst29 * fZec30[i]) + fZec32[i] + fConst25 * fZec29[i]));
			}
			/* Recursive loop 25 */
			/* Pre code */
			for (int j58 = 0; j58 < 4; j58 = faust_wrap_add(j58, 1)) {
				fRec0_tmp[j58] = fRec0_perm[j58];
			}
			for (int j60 = 0; j60 < 4; j60 = faust_wrap_add(j60, 1)) {
				fRec1_tmp[j60] = fRec1_perm[j60];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fZec20[i] = fZec16[i] + fConst27 * fZec19[i] - (fZec17[i] + fRec30[faust_wrap_sub(i, 1)] + fConst28 * (fConst28 * (fConst24 * fRec0[faust_wrap_sub(i, 1)] + fRec1[faust_wrap_sub(i, 1)]) + fConst21 * fRec0[faust_wrap_sub(i, 1)]));
				fZec21[i] = fRec0[faust_wrap_sub(i, 1)] + fConst26 * fZec20[i];
				fRec0[i] = 2.0f * fZec21[i] - fRec0[faust_wrap_sub(i, 1)];
				fZec22[i] = fRec1[faust_wrap_sub(i, 1)] + fConst24 * fZec21[i];
				fRec1[i] = 2.0f * fZec22[i] - fRec1[faust_wrap_sub(i, 1)];
			}
			/* Post code */
			for (int j59 = 0; j59 < 4; j59 = faust_wrap_add(j59, 1)) {
				fRec0_perm[j59] = fRec0_tmp[faust_wrap_add(vsize, j59)];
			}
			for (int j61 = 0; j61 < 4; j61 = faust_wrap_add(j61, 1)) {
				fRec1_perm[j61] = fRec1_tmp[faust_wrap_add(vsize, j61)];
			}
			/* Recursive loop 26 */
			/* Pre code */
			for (int j74 = 0; j74 < 4; j74 = faust_wrap_add(j74, 1)) {
				fRec31_tmp[j74] = fRec31_perm[j74];
			}
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fRec31[i] = std::max<float>(fZec33[i], fConst30 * fRec31[faust_wrap_sub(i, 1)] + fConst31 * fZec33[i]);
			}
			/* Post code */
			for (int j75 = 0; j75 < 4; j75 = faust_wrap_add(j75, 1)) {
				fRec31_perm[j75] = fRec31_tmp[faust_wrap_add(vsize, j75)];
			}
			/* Vectorizable loop 27 */
			/* Compute code */
			for (int i = 0; i < vsize; i = faust_wrap_add(i, 1)) {
				fHbargraph0 = static_cast<FAUSTFLOAT>(fRec31[i]);
				output0[i] = static_cast<FAUSTFLOAT>(fSlow97 * (fConst28 * (fConst28 * fZec22[i] + fConst29 * fZec21[i]) + fZec32[i] + fConst25 * fZec20[i])) + output0[i];
			}
		}
	}

};

#endif
