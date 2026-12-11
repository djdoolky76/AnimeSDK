#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationStructureGenerator_SimpleSkin_Base.h"

#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BIRCH_FILLDATAS_OFFSET UNITYSDK_OFFSET(0xADBBC30)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BIRCH__CTOR_OFFSET UNITYSDK_OFFSET(0xADBBC10)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BIRCH___IFIXBASEPROXY_FILLDATAS_OFFSET UNITYSDK_OFFSET(0xADBBC00)

inline static constexpr unsigned int New_SimulationStructureGenerator_SimpleSkin_Birch_TypeDefinitionIndex = 5217;

class New_SimulationStructureGenerator_SimpleSkin_Birch : public ::New_SimulationStructureGenerator_SimpleSkin_Base
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BIRCH__CTOR_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_FillDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BIRCH___IFIXBASEPROXY_FILLDATAS_OFFSET))(this);
	}

	::System::Void FillDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_BIRCH_FILLDATAS_OFFSET))(this);
	}
};
