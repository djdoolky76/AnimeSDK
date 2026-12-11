#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationStructureGenerator_SimpleSkin_Base.h"

#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT_FILLDATAS_OFFSET UNITYSDK_OFFSET(0xD1E6110)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT__CTOR_OFFSET UNITYSDK_OFFSET(0xD1E60E0)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT___IFIXBASEPROXY_FILLDATAS_OFFSET UNITYSDK_OFFSET(0xD1E6100)

inline static constexpr unsigned int New_SimulationStructureGenerator_SimpleSkin_Plant_TypeDefinitionIndex = 17593;

class New_SimulationStructureGenerator_SimpleSkin_Plant : public ::New_SimulationStructureGenerator_SimpleSkin_Base
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_FillDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT___IFIXBASEPROXY_FILLDATAS_OFFSET))(this);
	}

	::System::Void FillDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_PLANT_FILLDATAS_OFFSET))(this);
	}
};
