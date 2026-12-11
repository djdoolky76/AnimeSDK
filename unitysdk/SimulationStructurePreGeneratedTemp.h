#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SimulationMode.h"
#include "unitysdk/SimulationPointData.h"
#include "unitysdk/SimulationRedirectData.h"
#include "unitysdk/SimulationSimpleSkinData.h"
#include "unitysdk/SimulationStandardSkinData.h"
#include "unitysdk/SimulationStringData.h"
#include "unitysdk/SimulationTripointData.h"
#include "unitysdk/System/Object.h"

#define SIMULATIONSTRUCTUREPREGENERATEDTEMP__CTOR_OFFSET UNITYSDK_OFFSET(0xD4CD1E0)

inline static constexpr unsigned int SimulationStructurePreGeneratedTemp_TypeDefinitionIndex = 18770;

class SimulationStructurePreGeneratedTemp : public ::System::Object
{
public:
	::Il2CppArray<::SimulationRedirectData>* redirectDatas; // 0x10
	::Il2CppArray<::SimulationStandardSkinData>* standardSkinDatas; // 0x18
	::Il2CppArray<::SimulationSimpleSkinData>* simpleSkinDatas; // 0x20
	::Il2CppArray<::SimulationStringData>* stringDatas; // 0x28
	::Il2CppArray<::SimulationTripointData>* tripoinDatas; // 0x30
	::Il2CppArray<::SimulationPointData>* pointDatas; // 0x38
	::SimulationMode mode; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREPREGENERATEDTEMP__CTOR_OFFSET))(this);
	}
};
