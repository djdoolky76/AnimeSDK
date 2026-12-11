#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationAttachedScriptRoot.h"

class New_RuntimeSimulationStructure;
class New_SimulationCommonSettingDataSerializer;
class New_SimulationStrandHelper;
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class TextAsset; }

#define NEW_SIMULATIONMODELINFO_BASE_ONDISABLESIMULATION_OFFSET UNITYSDK_OFFSET(0xACAF260)
#define NEW_SIMULATIONMODELINFO_BASE_ONENABLESIMULATION_OFFSET UNITYSDK_OFFSET(0xACAF1C0)
#define NEW_SIMULATIONMODELINFO_BASE__CTOR_OFFSET UNITYSDK_OFFSET(0xACAF300)

inline static constexpr unsigned int New_SimulationModelInfo_Base_TypeDefinitionIndex = 4829;

class New_SimulationModelInfo_Base : public ::New_SimulationAttachedScriptRoot
{
public:
	::UnityEngine::Mesh* mesh; // 0x20
	::UnityEngine::TextAsset* structure; // 0x28
	::New_SimulationCommonSettingDataSerializer* commonSettingDataSerializer; // 0x30
	::New_RuntimeSimulationStructure* structureRunTime; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMODELINFO_BASE__CTOR_OFFSET))(this);
	}

	::System::Void OnEnableSimulation(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMODELINFO_BASE_ONENABLESIMULATION_OFFSET))(this, E49FCFE1A1664FA6);
	}

	::System::Void OnDisableSimulation(::New_SimulationStrandHelper* E49FCFE1A1664FA6)
	{
		return ((::System::Void(*)(::PVOID, ::New_SimulationStrandHelper*))((::PBYTE)hIl2Cpp + NEW_SIMULATIONMODELINFO_BASE_ONDISABLESIMULATION_OFFSET))(this, E49FCFE1A1664FA6);
	}
};
