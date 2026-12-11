#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationAxisData.h"
#include "unitysdk/SimulationMode.h"
#include "unitysdk/SimulationPointJson.h"
#include "unitysdk/SimulationSimpleSkinJson.h"
#include "unitysdk/SimulationStandardSkinJson.h"
#include "unitysdk/SimulationStringJson.h"
#include "unitysdk/SimulationTripointData.h"
#include "unitysdk/System/Object.h"

#define SIMULATIONSTRUCTUREPREGENERATED__CTOR_OFFSET UNITYSDK_OFFSET(0xD2065B0)

inline static constexpr unsigned int SimulationStructurePreGenerated_TypeDefinitionIndex = 17616;

class SimulationStructurePreGenerated : public ::System::Object
{
public:
	::Il2CppArray<::SimulationStringJson>* strings; // 0x10
	::Il2CppArray<::SimulationSimpleSkinJson>* simpleSkins; // 0x18
	::Il2CppArray<::SimulationPointJson>* points; // 0x20
	::Il2CppArray<::System::Single>* indices; // 0x28
	::Il2CppArray<::SimulationTripointData>* tripoints; // 0x30
	::Il2CppArray<::System::Single>* weights; // 0x38
	::Il2CppArray<::SimulationStandardSkinJson>* standardSkins; // 0x40
	::SimulationAxisData axis; // 0x48
	::SimulationMode mode; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREPREGENERATED__CTOR_OFFSET))(this);
	}
};
