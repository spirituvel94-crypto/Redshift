#include <JuceHeader.h>
using namespace juce;
constexpr int NP = 27, NPRE = 30;
static const char* names[NP] = {"DIVIDE","CHAOS","SHUFFLE","REVERSE","STUTTER","GATE","SMOOTH","HUMAN","SWING",
 "PITCH","SCATTER","SWEEP","FM","FM RATIO","PM","CRUSH","DRIVE","SEED",
 "CUTOFF","RESO","LFO 1 RATE","1 > CUT","LFO 2 RATE","2 > PITCH","LFO 3 RATE","3 > FM","MIX"};
struct Preset { const char* name; const char* pads; int v[NP]; };
static const Preset pre[NPRE] = {
#define P(n,pads,...) {n,pads,{__VA_ARGS__}}
P("Clean 16 Gate","0000000000000000",67,0,0,0,0,60,30,0,0, 50,0,50,0,30,0,0,10,1, 99,10,40,0,40,0,40,0,99),
P("Hi-Tech Shredder","0000000300000033",67,70,50,25,40,75,15,15,0, 50,35,65,30,45,15,10,40,7, 85,30,60,30,70,20,75,40,99),
P("Forest Talker","0000200000002000",50,40,30,20,20,80,30,30,20, 45,20,40,25,20,20,0,35,12, 55,70,60,60,40,15,30,30,99),
P("Laser Bleeps","0000000000000000",67,30,20,10,20,50,20,10,0, 70,50,95,15,60,0,0,20,23, 90,30,70,20,90,40,60,20,99),
P("FM Into FX","0000000000000000",50,35,40,30,20,90,30,10,0, 50,20,70,80,70,30,10,30,5, 80,40,30,40,60,30,80,80,99),
P("Micro Dust 64","0000000000000000",99,30,40,20,20,55,10,20,0, 55,40,50,20,50,0,20,20,31, 90,20,70,30,80,20,70,30,99),
P("Half Bar Morph","0000000000000000",17,30,30,30,0,99,50,10,0, 45,10,30,40,25,30,0,20,2, 70,40,20,70,30,25,20,60,99),
P("Full Bar Warp","0000000000000000",0,0,0,0,0,99,50,0,0, 50,0,50,45,15,35,0,20,3, 75,40,30,60,20,30,20,50,99),
P("Quarter Punch","0000000010000000",33,20,20,0,15,70,20,10,0, 50,10,30,10,30,10,0,45,4, 90,20,40,20,40,0,40,10,99),
P("Eighth Bounce","0010001000100010",50,20,20,15,10,60,30,30,30, 50,15,60,10,40,0,0,25,6, 80,30,50,40,40,10,40,10,99),
P("32 Machine Gun","0000000000003333",83,20,10,0,60,60,10,5,0, 50,10,55,10,40,0,0,35,8, 90,20,60,20,60,10,60,10,99),
P("Zap Cascade","0000000000000000",67,50,30,10,40,70,15,10,0, 65,30,10,20,55,10,0,30,41, 85,45,50,30,70,40,50,30,99),
P("Reverse Ritual","2020202220202022",50,25,30,60,10,85,45,25,15, 45,10,40,15,20,10,0,20,9, 65,45,30,50,30,10,30,20,99),
P("Frog Chatter","0030000300300003",67,40,30,15,45,55,20,35,25, 38,35,80,35,30,20,0,35,14, 50,80,70,50,60,20,50,30,99),
P("Insect Wings","0000000000000000",83,55,60,30,30,50,15,30,0, 75,45,55,45,80,30,10,20,52, 92,40,90,30,80,30,90,40,99),
P("Metal Jaw","0000000000000000",67,30,30,20,20,75,20,10,0, 40,15,35,70,85,45,20,45,11, 70,60,50,40,40,10,60,30,99),
P("Broken Robot","0100301001003010",67,60,50,35,30,65,15,20,0, 50,25,75,30,35,20,55,30,17, 75,35,60,40,60,30,60,30,99),
P("Liquid Glide","0000000000000000",50,20,20,10,10,95,60,20,10, 50,15,85,20,20,15,0,15,19, 60,55,40,60,30,35,30,30,99),
P("Triplet Spirit","0030030030030033",50,35,30,20,30,70,30,35,60, 50,20,60,15,25,10,0,25,21, 75,40,50,40,50,20,50,20,99),
P("Call And Answer","0000111100002222",67,30,40,10,20,70,25,25,0, 50,30,55,25,40,10,0,25,27, 80,30,40,30,60,30,40,30,99),
P("Build Up Riser","0000000022223333",67,20,0,0,50,75,20,0,0, 50,0,75,20,40,10,0,30,13, 45,50,0,99,0,70,0,40,99),
P("Night Stalker","0100010001000101",50,30,40,30,20,70,30,30,20, 30,20,30,35,15,40,10,45,29, 40,65,30,60,20,15,30,40,99),
P("Crystal Scatter","0000000000000000",83,30,50,30,10,60,35,25,0, 75,35,50,15,75,0,0,10,33, 99,15,60,10,70,20,60,20,99),
P("Acid Slicer","0000300000003000",67,25,20,10,25,70,15,15,15, 50,10,45,15,30,10,0,60,15, 35,90,50,75,40,0,40,10,99),
P("Ghost Human","0001000001000100",67,25,20,20,15,70,40,90,35, 50,10,45,5,20,0,0,10,36, 80,20,40,30,40,10,40,0,99),
P("Data Storm","0300030003000333",83,90,80,45,60,60,10,20,0, 55,70,80,55,65,50,40,35,63, 85,45,90,50,90,50,90,60,99),
P("Kick Space","1000100010001000",67,35,30,20,30,65,20,15,0, 50,25,60,25,45,15,0,30,44, 85,30,60,30,60,20,60,30,99),
P("Offbeat Sparks","1000100010001000",83,40,60,30,35,50,20,20,0, 65,40,70,30,55,0,0,25,55, 95,25,70,20,70,30,70,30,99),
P("Deep Mutant","0000000000000000",33,45,50,40,20,90,40,20,0, 25,20,25,60,30,60,0,40,25, 50,55,30,50,30,20,40,60,99),
P("Total Supernova","0303030333333333",99,80,70,40,70,60,10,10,0, 60,60,90,60,75,40,25,45,77, 80,50,80,60,80,50,80,70,99)};
static float hashf(int a,int b) {
  uint32 h=(uint32)a*374761393u+(uint32)b*668265263u; h=(h^(h>>13))*1274126177u;
  return (float)((h^(h>>16))&0xffffff)/16777216.0f;
}
struct Source { const AudioBuffer<float>* buf; double sr, origin, len; bool live; };
struct Engine {
  float z1[2]={}, z2[2]={}, last=0;
  void process(const Source& s,double beat,double bpm,double sr,const float* v,const int* pads,float* out) {
    double bb=std::fmod(beat,4.0); int bar=(int)(beat/4)%4;
    int seed=roundToInt(v[17]*99)*97+bar;
    double step=4.0/(1<<roundToInt(v[0]*6));
    if (bb/step - std::floor(bb/step) >= 0 && step>=0.25 && std::fmod(std::floor(bb/step),2.0)==1) {
      double late=v[8]*0.3*step; if (bb-std::floor(bb/step)*step<late) bb-=late; }
    int idx=(int)(bb/step); double start=idx*step, len=step;
    int pad=pads[jlimit(0,15,(int)(bb*4))];
    if (hashf(seed,idx)<v[1]) {
      int d=2<<(int)(hashf(seed,idx+100)*3); len=jmax(4.0/64, step/d);
      start+=std::floor((bb-start)/len)*len; }
    if (pad==3) { len=4.0/64; start=std::floor(bb/len)*len; }
    int id=(int)(start*16);
    double spb=60.0/bpm, t=(bb-start)*spb, dur=len*spb;
    double from=start/4;
    if (hashf(seed,id+200)<v[2]) from=std::floor(hashf(seed,id+300)*16)/16;
    if (hashf(seed,id+400)<v[4] || pad==3) {
      double rep=dur/(2<<(int)(hashf(seed,id+500)*2)); t=std::fmod(t,rep); dur=rep; }
    bool rev=pad==2 || hashf(seed,id+600)<v[3];
    static const float cyc[8]={16,8,4,2,1,0.5f,0.25f,0.125f};
    auto lfo=[&](int i){ return (float)std::sin(MathConstants<double>::twoPi*beat/cyc[roundToInt(v[i]*7)]); };
    float prog=(float)(t/dur);
    double semi=std::round((v[9]-0.5f)*48) + (hashf(seed,id+700)*2-1)*v[10]*12
      + (v[11]-0.5f)*36*prog + lfo(22)*v[23]*12 + (hashf(seed,id+800)-0.5f)*v[7]*0.5f;
    double ratio=std::pow(2.0,semi/12);
    double tr=rev ? jmax(0.0,dur-t) : t;
    double fmAmt=jlimit(0.0f,1.0f,v[12]+lfo(24)*v[25]*0.5f);
    double hz=40*std::pow(2.0,v[13]*6);
    double mod=std::sin(MathConstants<double>::twoPi*hz*t)*fmAmt*fmAmt*0.006 + last*v[14]*v[14]*0.004;
    double pos=s.origin+from*s.len+(tr*ratio+mod)*s.sr;
    int n=s.buf->getNumSamples();
    pos=std::fmod(pos,(double)n); if (pos<0) pos+=n;
    int i0=(int)pos, i1=(i0+1)%n; float fr=(float)(pos-i0);
    double late=hashf(seed,id+900)*v[7]*0.012, gateLen=dur*(0.05+0.95*v[5]);
    double fade=jmin(0.001+v[6]*v[6]*0.03, gateLen*0.5);
    double e=jlimit(0.0,1.0,jmin((t-late)/fade,(gateLen-t)/fade));
    float amp=(float)e*(1-v[7]*0.35f*hashf(seed,id+950));
    if (pad==1) amp=0;
    float cut=40*std::pow(2.0f,jlimit(0.0f,9.0f,v[18]*9+lfo(20)*v[21]*3));
    float g=std::tan(MathConstants<float>::pi*jmin(cut,(float)sr*0.45f)/(float)sr), k=2-1.9f*v[19];
    float a1=1/(1+g*(g+k)), a2=g*a1, a3=g*a2, q=std::pow(2.0f,16-v[15]*13);
    for (int c=0;c<2;++c) {
      int ch=jmin(c,s.buf->getNumChannels()-1);
      float x=s.buf->getSample(ch,i0)*(1-fr)+s.buf->getSample(ch,i1)*fr;
      if (v[15]>0.01f) x=std::round(x*q)/q;
      x=std::tanh(x*(1+v[16]*v[16]*8))/(1+v[16]);
      float v3=x-z2[c], bp=a1*z1[c]+a2*v3, lp=z2[c]+a2*z1[c]+a3*v3;
      z1[c]=2*bp-z1[c]; z2[c]=2*lp-z2[c];
      out[c]=std::tanh(lp*amp);
    }
    last=out[0];
  }
};
class Chopper : public AudioProcessor {
public:
  AudioProcessorValueTreeState state;
  std::atomic<int> pads[16]; std::atomic<float> playhead{0};
  int current=0; File file; AudioBuffer<float> sample; double sampleSR=44100; SpinLock lock;
  static AudioProcessorValueTreeState::ParameterLayout layout() {
    AudioProcessorValueTreeState::ParameterLayout l;
    for (int i=0;i<NP;++i) l.add(std::make_unique<AudioParameterFloat>(ParameterID{"p"+String(i),1},names[i],0.0f,1.0f,pre[0].v[i]/99.0f));
    return l;
  }
  Chopper() : AudioProcessor(BusesProperties().withInput("In",AudioChannelSet::stereo(),true).withOutput("Out",AudioChannelSet::stereo(),true)), state(*this,nullptr,"S",layout()) {
    for (auto& p:pads) p=0;
  }
  void load(int i) {
    current=(i+NPRE)%NPRE;
    for (int p=0;p<NP;++p) state.getParameter("p"+String(p))->setValueNotifyingHost(pre[current].v[p]/99.0f);
    for (int s=0;s<16;++s) pads[s]=pre[current].pads[s]-'0';
  }
  bool loadFile(const File& f) {
    AudioFormatManager fm; fm.registerBasicFormats();
    std::unique_ptr<AudioFormatReader> r(fm.createReaderFor(f));
    if (!r || r->lengthInSamples<64) return false;
    int n=(int)jmin<int64>(r->lengthInSamples,(int64)(r->sampleRate*30));
    AudioBuffer<float> b((int)jmin(2u,r->numChannels),n); r->read(&b,0,n,0,true,true);
    const SpinLock::ScopedLockType sl(lock); sample=std::move(b); sampleSR=r->sampleRate; file=f; return true;
  }
  void values(float* v,int* pd) { for (int i=0;i<NP;++i) v[i]=*state.getRawParameterValue("p"+String(i)); for (int i=0;i<16;++i) pd[i]=pads[i]; }
  void prepareToPlay(double sr,int) override { rate=sr; ring.setSize(2,(int)(sr*10)); ring.clear(); w=0; freeBeat=0; engine={}; for (int i=0;i<NP;++i) keys[i]=state.getRawParameterValue("p"+String(i)); }
  void releaseResources() override {}
  bool isBusesLayoutSupported(const BusesLayout& l) const override { return l.getMainInputChannelSet()==AudioChannelSet::stereo() && l.getMainOutputChannelSet()==AudioChannelSet::stereo(); }
  void processBlock(AudioBuffer<float>& b,MidiBuffer&) override {
    ScopedNoDenormals nd; double bpm=145, beat=freeBeat; bool playing=true;
    if (auto* h=getPlayHead()) if (auto p=h->getPosition()) {
      if (auto x=p->getBpm()) bpm=*x;
      playing=p->getIsPlaying(); if (auto q=p->getPpqPosition()) beat=jmax(0.0,*q); }
    float v[NP]; int pd[16];
    for (int i=0;i<NP;++i) v[i]=*keys[i];
    for (int i=0;i<16;++i) pd[i]=pads[i];
    const SpinLock::ScopedTryLockType sl(lock);
    if (!sl.isLocked()) return;
    bool live=sample.getNumSamples()==0;
    double inc=bpm/60/rate, bar=jmin(240/bpm*rate,(double)ring.getNumSamples()/2);
    for (int i=0;i<b.getNumSamples();++i) {
      float dry[2]={b.getSample(0,i),b.getSample(1,i)}, out[2]={0,0};
      ring.setSample(0,w,dry[0]); ring.setSample(1,w,dry[1]);
      if (playing) {
        double now=beat+i*inc;
        Source src = live ? Source{&ring,rate,w-std::fmod(now,4.0)/4*bar-bar,bar,true}
                          : Source{&sample,sampleSR,0.0,(double)sample.getNumSamples(),false};
        engine.process(src,now,bpm,rate,v,pd,out);
      }
      float mix=playing ? v[26] : 0.0f;
      for (int c=0;c<2;++c) b.setSample(c,i,(live?dry[c]*(1-mix):dry[c])+(out[c]*(live?mix:v[26])));
      w=(w+1)%ring.getNumSamples();
    }
    if (playing) { freeBeat=beat+b.getNumSamples()*inc; playhead=(float)(std::fmod(freeBeat,4.0)/4); }
    lastBpm=bpm;
  }
  bool exportWav(File f) {
    if (sample.getNumSamples()==0) return false;
    double bpm=lastBpm; int n=(int)(480/bpm*rate);
    AudioBuffer<float> out(2,n); Engine e; float v[NP]; int pd[16]; values(v,pd);
    Source src{&sample,sampleSR,0.0,(double)sample.getNumSamples(),false};
    for (int i=0;i<n;++i) { float o[2]; e.process(src,i*bpm/60/rate,bpm,rate,v,pd,o); out.setSample(0,i,o[0]); out.setSample(1,i,o[1]); }
    f=f.withFileExtension("wav"); f.deleteFile();
    auto stream=f.createOutputStream(); if (!stream) return false;
    WavAudioFormat wav; std::unique_ptr<AudioFormatWriter> wr(wav.createWriterFor(stream.get(),rate,2,24,{},0));
    if (!wr) return false;
    stream.release(); return wr->writeFromAudioSampleBuffer(out,0,n);
  }
  const String getName() const override { return "Redshift"; }
  bool acceptsMidi() const override { return false; }
  bool producesMidi() const override { return false; }
  double getTailLengthSeconds() const override { return 0; }
  int getNumPrograms() override { return NPRE; }
  int getCurrentProgram() override { return current; }
  void setCurrentProgram(int i) override { if (i!=current) load(i); }
  const String getProgramName(int i) override { return pre[i].name; }
  void changeProgramName(int,const String&) override {}
  bool hasEditor() const override { return true; }
  AudioProcessorEditor* createEditor() override;
  void getStateInformation(MemoryBlock& m) override {
    auto t=state.copyState(); String s; for (auto& p:pads) s<<p.load();
    t.setProperty("pads",s,nullptr); t.setProperty("preset",current,nullptr); t.setProperty("file",file.getFullPathName(),nullptr);
    if (auto x=t.createXml()) copyXmlToBinary(*x,m);
  }
  void setStateInformation(const void* d,int size) override {
    if (auto x=getXmlFromBinary(d,size)) {
      auto t=ValueTree::fromXml(*x); current=t.getProperty("preset",0); state.replaceState(t);
      String s=t.getProperty("pads").toString(); for (int i=0;i<jmin(16,s.length());++i) pads[i]=(int)(s[i]-'0');
      String path=t.getProperty("file").toString(); if (path.isNotEmpty()) loadFile(File(path));
    }
  }
private:
  AudioBuffer<float> ring; Engine engine; std::atomic<float>* keys[NP]={}; double rate=44100, freeBeat=0; std::atomic<double> lastBpm{145}; int w=0;
};
static const Colour red(0xffff1f3d), white(0xfff7f3f0), dark(0xff12040a);
struct Look : LookAndFeel_V4 {
  Look() { setColour(TextButton::buttonColourId,red); setColour(TextButton::textColourOffId,white);
    setColour(ComboBox::backgroundColourId,dark); setColour(ComboBox::outlineColourId,red); setColour(PopupMenu::backgroundColourId,dark); }
  void drawRotarySlider(Graphics& g,int x,int y,int w,int h,float pos,float a0,float a1,Slider&) override {
    float cx=x+w*0.5f, cy=y+h*0.5f, R=jmin(w,h)*0.45f, a=a0+pos*(a1-a0);
    Path track, val; track.addCentredArc(cx,cy,R,R,0,a0,a1,true); val.addCentredArc(cx,cy,R,R,0,a0,a,true);
    g.setColour(dark.withAlpha(0.2f)); g.strokePath(track,PathStrokeType(5));
    g.setColour(red); g.strokePath(val,PathStrokeType(5));
    g.setColour(dark); g.fillEllipse(cx-R*0.65f,cy-R*0.65f,R*1.3f,R*1.3f);
    g.setColour(white); g.drawLine(cx,cy,cx+std::sin(a)*R*0.62f,cy-std::cos(a)*R*0.62f,3);
  }
};
class Editor : public AudioProcessorEditor, public FileDragAndDropTarget, private Timer {
  Chopper& p; Look look; Slider k[NP]; std::unique_ptr<AudioProcessorValueTreeState::SliderAttachment> at[NP];
  TextButton pad[16], loadB{"LOAD"}, saveB{"EXPORT WAV"}, liveB{"LIVE INPUT"}; ComboBox box; std::unique_ptr<FileChooser> chooser;
public:
  Editor(Chopper& c):AudioProcessorEditor(c),p(c) {
    setLookAndFeel(&look);
    for (int i=0;i<NP;++i) { k[i].setSliderStyle(Slider::RotaryHorizontalVerticalDrag); k[i].setTextBoxStyle(Slider::NoTextBox,true,0,0);
      k[i].setPopupDisplayEnabled(true,false,this); addAndMakeVisible(k[i]);
      at[i]=std::make_unique<AudioProcessorValueTreeState::SliderAttachment>(p.state,"p"+String(i),k[i]); }
    for (int i=0;i<16;++i) { addAndMakeVisible(pad[i]); pad[i].onClick=[this,i]{ p.pads[i]=(p.pads[i]+1)%4; }; }
    for (int i=0;i<NPRE;++i) box.addItem(pre[i].name,i+1);
    box.onChange=[this]{ int i=box.getSelectedId()-1; if (i>=0 && i!=p.current) p.load(i); };
    loadB.onClick=[this]{ chooser=std::make_unique<FileChooser>("Load sample",File(),"*.wav;*.aif;*.aiff;*.flac;*.mp3");
      chooser->launchAsync(FileBrowserComponent::openMode|FileBrowserComponent::canSelectFiles,[this](const FileChooser& f){ p.loadFile(f.getResult()); }); };
    saveB.onClick=[this]{ chooser=std::make_unique<FileChooser>("Export 2 bars",File(),"*.wav");
      chooser->launchAsync(FileBrowserComponent::saveMode|FileBrowserComponent::warnAboutOverwriting,[this](const FileChooser& f){ if (f.getResult()!=File()) p.exportWav(f.getResult()); }); };
    liveB.onClick=[this]{ const SpinLock::ScopedLockType sl(p.lock); p.sample.setSize(0,0); p.file=File(); };
    for (Component* comp : {(Component*)&box,(Component*)&loadB,(Component*)&saveB,(Component*)&liveB}) addAndMakeVisible(comp);
    setSize(1040,660); startTimerHz(30);
  }
  ~Editor() override { setLookAndFeel(nullptr); }
  void resized() override {
    box.setBounds(390,62,260,30); loadB.setBounds(200,62,80,30); liveB.setBounds(285,62,100,30); saveB.setBounds(655,62,120,30);
    for (int i=0;i<16;++i) pad[i].setBounds(120+i*50+(i/4)*2,234,47,36);
    for (int i=0;i<NP;++i) k[i].setBounds(132+(i%9)*87,300+(i/9)*108,80,78);
  }
  void timerCallback() override {
    static const char* lbl[4]={"AUTO","MUTE","REV","ROLL"};
    int now=(int)(p.playhead*16);
    for (int i=0;i<16;++i) { int s=p.pads[i]; pad[i].setButtonText(lbl[s]);
      pad[i].setColour(TextButton::buttonColourId,i==now?white:(s==0?Colour(0xff4a0d18):red));
      pad[i].setColour(TextButton::textColourOffId,i==now?red:white); }
    box.setSelectedId(p.current+1,dontSendNotification); repaint();
  }
  bool isInterestedInFileDrag(const StringArray&) override { return true; }
  void filesDropped(const StringArray& f,int,int) override { if (!f.isEmpty()) p.loadFile(File(f[0])); }
  void paint(Graphics& g) override {
    g.fillAll(dark);
    Random r(7); g.setColour(white.withAlpha(0.6f)); for (int i=0;i<140;++i) g.fillEllipse(r.nextFloat()*1040,r.nextFloat()*660,2,2);
    Path wing; wing.addTriangle(110,300,6,640,110,600); wing.addTriangle(930,300,1034,640,930,600);
    g.setColour(red); g.fillPath(wing);
    Path hull; hull.startNewSubPath(520,4); hull.quadraticTo(880,40,930,230); hull.lineTo(930,610);
    hull.lineTo(840,635); hull.lineTo(200,635); hull.lineTo(110,610); hull.lineTo(110,230); hull.quadraticTo(160,40,520,4); hull.closeSubPath();
    g.setColour(white); g.fillPath(hull); g.setColour(red); g.strokePath(hull,PathStrokeType(4));
    for (int i=0;i<3;++i) g.fillEllipse(280+i*200.0f,636,80,18);
    g.setFont(30.0f); g.drawText("R E D S H I F T",320,22,400,34,Justification::centred);
    Rectangle<float> view(160,102,720,120); g.setColour(dark); g.fillRoundedRectangle(view,50);
    g.setColour(red);
    { const SpinLock::ScopedLockType sl(p.lock); int n=p.sample.getNumSamples();
      if (n==0) { g.setColour(white); g.setFont(16.0f); g.drawText("DROP A SAMPLE HERE  |  now chopping live input",view,Justification::centred); }
      else for (int x=0;x<640;++x) { int a=(int)((int64)x*n/640), len=jmax(1,n/640);
        float m=p.sample.getMagnitude(a,jmin(len,n-a)); g.fillRect(200.0f+x,162-m*50,1.0f,m*100+1); } }
    g.setColour(white); g.fillRect(200+p.playhead*640,108.0f,2.0f,108.0f);
    g.setColour(dark); g.setFont(11.0f);
    for (int i=0;i<NP;++i) g.drawText(names[i],k[i].getX()-4,k[i].getBottom(),88,14,Justification::centred);
    g.setColour(red); g.setFont(13.0f);
    const char* sec[3]={"CHOP","MUTATE","ORBIT"};
    for (int i=0;i<3;++i) g.drawText(sec[i],110,284+i*108,920-110,14,Justification::centred);
  }
};
AudioProcessorEditor* Chopper::createEditor() { return new Editor(*this); }
AudioProcessor* JUCE_CALLTYPE createPluginFilter() { return new Chopper(); }
