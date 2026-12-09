#include <cstring>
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
        void addHorizontalSlider(const char* label, float* zone, float init, float min, float max, float step) {
            if (strcmp(label, "freq") == 0) {
                freqPtr = zone;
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
        
        void declare(float* /*zone*/, const char* /*key*/, const char* /*val*/) {}
    };

    struct Meta {
        ~Meta() {}
        void declare(const char* key, const char* value) {

        }
    };

    virtual void metadata(Meta* m) = 0;
    virtual void buildUserInterface(UI* ui_interface) = 0;

    Meta m;
    UI ui;
    void setup() {
        buildUserInterface(&ui);
    }

	void noteOn(float freq) {
		*ui.freqPtr = freq;
		*ui.gatePtr = 1.0;
	}

	void noteOff() {
		*ui.gatePtr = 0.0;
	}

    float env() { return *ui.envPtr; }
};