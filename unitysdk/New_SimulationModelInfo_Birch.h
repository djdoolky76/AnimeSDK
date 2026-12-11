#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationModelInfo_Base.h"

class New_SimulationStrandHelper;

#define NEW_SIMULATIONMODELINFO_BIRCH_ONDISABLESIMULATION_OFFSET UNITYSDK_OFFSET(0x8853360)
#define NEW_SIMULATIONMODELINFO_BIRCH_ONENABLESIMULATION_OFFSET UNITYSDK_OFFSET(0x8853190)
#define NEW_SIMULATIONMODELINFO_BIRCH__CTOR_OFFSET UNITYSDK_OFFSET(0x8853160)
#define NEW_SIMULATIONMODELINFO_BIRCH___IFIXBASEPROXY_ONDISABLESIMULATION_OFFSET UNITYSDK_OFFSET(0x8853180)
#define NEW_SIMULATIONMODELINFO_BIRCH___IFIXBASEPROXY_ONENABLESIMULATION_OFFSET UNITYSDK_OFFSET(0x8853470)

inline static constexpr unsigned int New_SimulationModelInfo_Birch_TypeDefinitionIndex = 19394;

class New_SimulationModelInfo_Birch : public ::New_SimulationModelInfo_Base
{
public:
	::System::Single idleTile; // 0x40
	::System::Single idleAngle; // 0x44
	::System::Single idleSpeed; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMODELINFO_BIRCH__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_OnDisableSimulation(::New_SimulationStrandHelper* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMODELINFO_BIRCH___IFIXBASEPROXY_ONDISABLESIMULATION_OFFSET))(this, BB578268137759BE);
	}

	::System::Void OnEnableSimulation(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMODELINFO_BIRCH_ONENABLESIMULATION_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void OnDisableSimulation(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMODELINFO_BIRCH_ONDISABLESIMULATION_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void __iFixBaseProxy_OnEnableSimulation(::New_SimulationStrandHelper* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMODELINFO_BIRCH___IFIXBASEPROXY_ONENABLESIMULATION_OFFSET))(this, BB578268137759BE);
	}
};
