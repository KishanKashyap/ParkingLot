class Gate{
    public:
    enum GateType{
        ENTRY,
        EXIT
    };
    int gateNumber;
    GateType gateType;
    public:
    Gate(int gateNumber, GateType gateType){
        this->gateNumber = gateNumber;
        this->gateType = gateType;
    }
};