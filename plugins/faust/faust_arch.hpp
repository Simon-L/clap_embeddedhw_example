#include <cstddef>
#include <cstdio>
#include <cstring>
#include <string>

#include "params.h"

struct Soundfile;

struct ehw_dsp {
    struct UI {
        
        UI() {}
        ~UI() {}
        
        // -- widget's layouts
        
        void openTabBox(const char* label) {

        }
        void openHorizontalBox(const char* label) {

        }
        void openVerticalBox(const char* label) {

        }
        void closeBox() {

        }
        
        // -- active widgets
        float* gatePtr = nullptr;
        float* freqPtr = nullptr;
        float* envPtr = nullptr;

        void addButton(const char* label, float* zone) {
            if (strcmp(label, "gate") == 0) {
                gatePtr = zone;
            }
        }
        void addCheckButton(const char* label, float* zone) {

        }
        void addVerticalSlider(const char* label, float* zone, float init, float min, float max, float step) {

        }

        std::array<std::pair<float*, faust_ehw::ParamSpec>, 4> params;
        void addHorizontalSlider(const char* label, float* zone, float init, float min, float max, float step) {
            if (strcmp(label, "freq") == 0) {
                freqPtr = zone;
            } else if ((next_param) and (next_param_idx >= 0) and (zone == next_param)) {
                params[next_param_idx].second.name = (new std::string(label))->c_str();
                params[next_param_idx].second.unit = "";
                params[next_param_idx].second.min = min;
                params[next_param_idx].second.max = max;
                params[next_param_idx].second.def = init;
                next_param = nullptr;
                next_param_idx = -1;
            }
        }
        void addNumEntry(const char* label, float* zone, float init, float min, float max, float step) {

        }
        
        // -- passive widgets
        
        void addHorizontalBargraph(const char* label, float* zone, float min, float max) {
            if (strcmp(label, "env") == 0) {
                envPtr = zone;
            }
        }
        void addVerticalBargraph(const char* label, float* zone, float min, float max) {

        }
        
        // -- soundfiles
        
        void addSoundfile(const char* label, const char* filename, Soundfile** sf_zone) {

        }
        
        // -- metadata declarations
        float* next_param = nullptr;
        int next_param_idx = -1;
        void declare(float* zone, const char* key, const char* value) {
            if (strcmp(key, "ParamA") == 0) {
                params[0].first = zone;
                next_param = zone;
                next_param_idx = 0;
            }
            if (strcmp(key, "ParamB") == 0) {
                params[1].first = zone;
                next_param = zone;
                next_param_idx = 1;
            }
            if (strcmp(key, "ParamC") == 0) {
                params[2].first = zone;
                next_param = zone;
                next_param_idx = 2;
            }
            if (strcmp(key, "ParamD") == 0) {
                params[3].first = zone;
                next_param = zone;
                next_param_idx = 3;
            }
        }
    };

    struct Meta {
        std::string patch_name;
        std::string patch_author;
        ~Meta() {}
        void declare(const char* key, const char* value) {
            if (strcmp(key, "name") == 0) {
                patch_name = std::string(value);
            }
            if (strcmp(key, "author") == 0) {
                patch_author = std::string(value);
            }
        }
    };

    virtual void metadata(Meta* m) = 0;
    virtual void buildUserInterface(UI* ui_interface) = 0;

    Meta m;
    UI ui;
    void setup() {
        buildUserInterface(&ui);
        metadata(&m);
    }

    std::string getPatch_name() { return m.patch_name; }
    std::string getPatch_author() { return m.patch_author; }

	void noteOn(float freq) {
		*ui.freqPtr = freq;
		*ui.gatePtr = 1.0;
	}

	void noteOff() {
		*ui.gatePtr = 0.0;
	}

    float env() { return *ui.envPtr; }

    void setParamA(float value) {
        if (ui.params[0].first != nullptr) *ui.params[0].first = value;
    }
    void setParamB(float value) {
        if (ui.params[1].first != nullptr) *ui.params[1].first = value;
    }
    void setParamC(float value) {
        if (ui.params[2].first != nullptr) *ui.params[2].first = value;
    }
    void setParamD(float value) {
        if (ui.params[3].first != nullptr) *ui.params[3].first = value;
    }
};