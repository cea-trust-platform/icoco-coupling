// ICoCo file common to several codes
// Version 3
//
// WARNING: this file is part of the official ICoCo API and should not be modified.
// The official version can be found at the following URL:
//
//    https://github.com/cea-trust-platform/icoco-coupling

#include <ICoCoExceptions.hxx>
#include <ICoCoProblem.hxx>
#include <iostream>

namespace ICoCo
{
  ///////////////////////////
  //                       //
  //   section Problem   //
  //                       //
  ///////////////////////////
  Problem::Problem()
  {
  }

  Problem::~Problem()
  {
  }

  void Problem::setDataFile(const std::string& datafile)
  {
    throw NotImplemented("type_of_Problem_not_set", "setDataFile");
  }

  void Problem::setMPIComm(void* mpicomm)
  {
    if (mpicomm != 0)
      throw NotImplemented("type_of_Problem_not_set", "setMPIComm with comm<>0");
  }

  bool Problem::initialize()
  {
    throw NotImplemented("type_of_Problem_not_set", "initialize");
  }

  void Problem::terminate()
  {
    throw NotImplemented("type_of_Problem_not_set", "terminate");
  }

   std::string Problem::getLastErrorMessage() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getLastErrorMessage");
  }

  ///////////////////////////////////
  //                               //
  //   section TimeStepManagement  //
  //                               //
  ///////////////////////////////////

  double Problem::presentTime() const
  {
    throw NotImplemented("type_of_Problem_not_set", "presentTime");
  }

  double Problem::computeTimeStep(bool& stop) const
  {
    throw NotImplemented("type_of_Problem_not_set", "computeTimeStep");
  }

  bool Problem::initTimeStep(double dt)
  {
    throw NotImplemented("type_of_Problem_not_set", "initTimeStep");
  }

  bool Problem::solveTimeStep()
  {
    throw NotImplemented("type_of_Problem_not_set", "solveTimeStep");
  }

  void Problem::validateTimeStep()
  {
    throw NotImplemented("type_of_Problem_not_set", "terminate");
  }

  void Problem::setStationaryMode(bool stationary)
  {
    throw NotImplemented("type_of_Problem_not_set", "setStationaryMode");
  }

  bool Problem::getStationaryMode() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getStationaryMode");
  }

  bool Problem::isStationary() const
  {
    throw NotImplemented("type_of_Problem_not_set", "isStationary");
  }

  void Problem::abortTimeStep()
  {
    throw NotImplemented("type_of_Problem_not_set", "abortTimeStep");
  }

  bool Problem::iterateTimeStep(bool& converged)
  {
    throw NotImplemented("type_of_Problem_not_set", "iterateTimeStep");
  }

  void Problem::resetTime(double time)
  {
    throw NotImplemented("type_of_Problem_not_set", "resetTimeStep");
  }

  ///////////////////////////////////
  //                               //
  //  section StationaryManagement //
  //                               //
  ///////////////////////////////////

  void Problem::initStationary()
  {
    throw NotImplemented("type_of_Problem_not_set", "initStationary");
  }

  bool Problem::solveStationary()
  {
    throw NotImplemented("type_of_Problem_not_set", "solveStationary");
  }

  void Problem::validateStationary()
  {
    throw NotImplemented("type_of_Problem_not_set", "validateStationary");
  }

  void Problem::abortStationary()
  {
    throw NotImplemented("type_of_Problem_not_set", "abortStationary");
  }

  bool Problem::iterateStationary(bool& converged)
  {
    throw NotImplemented("type_of_Problem_not_set", "iterateStationary");
  }

  ///////////////////////////////////
  //                               //
  //      section Models       //
  //                               //
  ///////////////////////////////////

  std::vector<std::string> Problem::getAvailableModels() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getAvailableModels");
  }

  void Problem::setModels(const std::vector<std::string> & models)
  {
    throw NotImplemented("type_of_Problem_not_set", "setModels");
  }

  const std::vector<std::string> & Problem::getModels() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getModels");
  }

  ///////////////////////////////////
  //                               //
  //      section Restorable       //
  //                               //
  ///////////////////////////////////

  void Problem::save(int label, const std::string& method, const std::string& content)
  {
    throw NotImplemented("type_of_Problem_not_set", "save");
  }

  void Problem::restore(int label, const std::string& method, const std::string& content)
  {
    throw NotImplemented("type_of_Problem_not_set", "restore");
  }

  void Problem::forget(int label, const std::string& method)
  {
    throw NotImplemented("type_of_Problem_not_set", "forget");
  }

  ///////////////////////////////////
  //                               //
  //    section fields insight     //
  //                               //
  ///////////////////////////////////

  std::vector<std::string> Problem::getInputFieldsNames() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getInputFieldsNames");
  }

  std::vector<std::string> Problem::getOutputFieldsNames() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputFieldsNames");
  }

  ValueType Problem::getFieldType(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputValuesNames");
  }

  std::string Problem::getMeshUnit() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getMeshUnit");
  }

  std::string Problem::getFieldUnit(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getFieldUnit");
  }

  std::string Problem::getFieldTimeSemantics(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getFieldTimeSemantics");
  }

  std::string Problem::getNameOfMeshSupport(const std::string& field_name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getNameOfMeshSupport");
  }

  ///////////////////////////////////
  //                               //
  //    section MED fields I/O     //
  //                               //
  ///////////////////////////////////


  void Problem::getInputMEDDoubleFieldTemplate(const std::string& name, MEDDoubleField& afield) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getInputMEDDoubleFieldTemplate");
  }

  void Problem::setInputMEDDoubleField(const std::string& name, const MEDDoubleField& afield)
  {
    throw NotImplemented("type_of_Problem_not_set", "setInputMEDDoubleField");
  }

  void Problem::getOutputMEDDoubleField(const std::string& name, MEDDoubleField& afield) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputMEDDoubleField");
  }

  void Problem::getInputMEDIntFieldTemplate(const std::string& name, MEDIntField& afield) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getInputMEDIntFieldTemplate");
  }

  void Problem::setInputMEDIntField(const std::string& name, const MEDIntField& afield)
  {
    throw NotImplemented("type_of_Problem_not_set", "setInputMEDIntField");
  }

  void Problem::getOutputMEDIntField(const std::string& name, MEDIntField& afield) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputMEDIntField");
  }

  void Problem::getInputMEDStringFieldTemplate(const std::string& name, MEDStringField& afield) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputMEDStringFieldTemplate");
  }

  void Problem::setInputMEDStringField(const std::string& name, const MEDStringField& afield)
  {
    throw NotImplemented("type_of_Problem_not_set", "setInputMEDStringField");
  }

  void Problem::getOutputMEDStringField(const std::string& name, MEDStringField& afield) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputMEDStringField");
  }

  int Problem::getMEDCouplingMajorVersion() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getMEDCouplingMajorVersion");
  }

  int Problem::getMEDCouplingMinorVersion() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getMEDCouplingMinorVersion");
  }

  bool Problem::isMEDCoupling64Bits() const
  {
    throw NotImplemented("type_of_Problem_not_set", "isMEDCoupling64Bits");
  }

  ///////////////////////////////////
  //                               //
  //    section arrays insight     //
  //                               //
  ///////////////////////////////////

  std::vector<std::string> Problem::getInputArraysNames() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getInputArraysNames");
  }

  std::vector<std::string> Problem::getOutputArraysNames() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputArraysNames");
  }

  ValueType Problem::getArrayType(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputValuesNames");
  }

  std::string Problem::getArrayUnit(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getArrayUnit");
  }

  std::string Problem::getArrayTimeSemantics(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getArrayTimeSemantics");
  }

  ///////////////////////////////////
  //                               //
  //    section MED arrays I/O     //
  //                               //
  ///////////////////////////////////

  void Problem::setInputMEDDoubleArray(const std::string& name, const MEDDoubleArray& array)
  {
    throw NotImplemented("type_of_Problem_not_set", "setInputMEDDoubleArray");
  }

  void Problem::getOutputMEDDoubleArray(const std::string& name, MEDDoubleArray& array) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputMEDDoubleArray");
  }

  void Problem::setInputMEDIntArray(const std::string& name, const MEDIntArray& array)
  {
    throw NotImplemented("type_of_Problem_not_set", "setInputMEDIntArray");
  }

  void Problem::getOutputMEDIntArray(const std::string& name, MEDIntArray& array) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputMEDIntArray");
  }

  void Problem::setInputMEDStringArray(const std::string& name, const MEDStringArray& array)
  {
    throw NotImplemented("type_of_Problem_not_set", "setInputMEDStringArray");
  }

  void Problem::getOutputMEDStringArray(const std::string& name, MEDStringArray& array) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputMEDStringArray");
  }

  ///////////////////////////////////
  //                               //
  // section AlgebraicData insight //
  //                               //
  ///////////////////////////////////

  std::vector<std::string> Problem::getAlgebraicDataNames() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getAlgebraicDataNames");
  }

  std::string Problem::getAlgebraicDataTimeSemantics(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getAlgebraicDataTimeSemantics");
  }

  ///////////////////////////////////
  //                               //
  //   section AlgebraicData I/O   //
  //                               //
  ///////////////////////////////////

 void Problem::setAlgebraicData(const std::string& name, const AlgebraicData& data)
  {
    throw NotImplemented("type_of_Problem_not_set", "setAlgebraicData");
  }

  void Problem::getAlgebraicData(const std::string& name, AlgebraicData& data) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getAlgebraicData");
  }

  ///////////////////////////////////
  //                               //
  // section Scalar values insight //
  //                               //
  ///////////////////////////////////

  std::vector<std::string> Problem::getInputValuesNames() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getInputValuesNames");
  }

  std::vector<std::string> Problem::getOutputValuesNames() const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputValuesNames");
  }

  ValueType Problem::getValueType(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputValuesNames");
  }

  std::string Problem::getValueUnit(const std::string& varName) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getValueUnit");
  }

  std::string Problem::getValueTimeSemantics(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getValueTimeSemantics");
  }

  ///////////////////////////////////
  //                               //
  //   section Scalar values I/O   //
  //                               //
  ///////////////////////////////////

  double Problem::getOutputDoubleValue(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputDoubleValue");
  }

  void Problem::setInputDoubleValue(const std::string& name, const double& val)
  {
    throw NotImplemented("type_of_Problem_not_set", "setInputDoubleValue");
  }

  int Problem::getOutputIntValue(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputIntValue");
  }

  void Problem::setInputIntValue(const std::string& name, const int& val)
  {
    throw NotImplemented("type_of_Problem_not_set", "setInputIntValue");
  }

  std::string Problem::getOutputStringValue(const std::string& name) const
  {
    throw NotImplemented("type_of_Problem_not_set", "getOutputStringValue");
  }

  void Problem::setInputStringValue(const std::string& name, const std::string& val)
  {
    throw NotImplemented("type_of_Problem_not_set", "setInputStringValue");
  }

}  // end namespace ICoCo
