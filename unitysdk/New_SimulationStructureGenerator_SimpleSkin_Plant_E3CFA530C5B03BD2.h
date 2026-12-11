#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/New_SimulationPointData.h"

#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT_E3CFA530C5B03BD2_F8787C5E0585F042_OFFSET UNITYSDK_OFFSET(0xD1E76C0)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT_E3CFA530C5B03BD2__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E76B0)

inline static constexpr unsigned int New_SimulationStructureGenerator_SimpleSkin_Plant_E3CFA530C5B03BD2_TypeDefinitionIndex = 17592;

class New_SimulationStructureGenerator_SimpleSkin_Plant_E3CFA530C5B03BD2 : public ::System::Object
{
public:
	::UnityEngine::Vector3 B8003C055E72FC4F; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT_E3CFA530C5B03BD2__CTOR_OFFSET))(this);
	}

	::System::Boolean F8787C5E0585F042(::New_SimulationPointData AADB75DD1BE5518E, ::New_SimulationPointData E83CC674B0EB0BB7)
	{
		return ((::System::Boolean(*)(::PVOID, ::New_SimulationPointData, ::New_SimulationPointData))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT_E3CFA530C5B03BD2_F8787C5E0585F042_OFFSET))(this, AADB75DD1BE5518E, E83CC674B0EB0BB7);
	}
};
