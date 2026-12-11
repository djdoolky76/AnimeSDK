#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationGridSkinJson.h"
#include "unitysdk/New_SimulationPointJson.h"
#include "unitysdk/New_SimulationSimpleSkinJson.h"
#include "unitysdk/New_SimulationStandardSkinJson.h"
#include "unitysdk/New_SimulationStringJson.h"
#include "unitysdk/New_SimulationTripointData.h"
#include "unitysdk/System/Object.h"

#define NEW_PREGENERATEDSIMULATIONSTRUCTURE__CTOR_OFFSET UNITYSDK_OFFSET(0xB363720)

inline static constexpr unsigned int New_PregeneratedSimulationStructure_TypeDefinitionIndex = 7228;

class New_PregeneratedSimulationStructure : public ::System::Object
{
public:
	::Il2CppArray<::New_SimulationTripointData>* tripoints; // 0x10
	::Il2CppArray<::New_SimulationPointJson>* points; // 0x18
	::Il2CppArray<::New_SimulationStandardSkinJson>* standardSkins; // 0x20
	::Il2CppArray<::New_SimulationStringJson>* strings; // 0x28
	::Il2CppArray<::New_SimulationSimpleSkinJson>* simpleSkins; // 0x30
	::Il2CppArray<::New_SimulationGridSkinJson>* gridSkins; // 0x38
	::System::Int32 totalVertexCount; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_PREGENERATEDSIMULATIONSTRUCTURE__CTOR_OFFSET))(this);
	}
};
