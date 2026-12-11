#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/New_SimulationStructureGenerator_GridSkin_Base.h"

#define NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_SINGLE_FILLDATAS_OFFSET UNITYSDK_OFFSET(0xCCC4130)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_SINGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xCCC5250)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_SINGLE___IFIXBASEPROXY_FILLDATAS_OFFSET UNITYSDK_OFFSET(0xCCC5270)

inline static constexpr unsigned int New_SimulationStructureGenerator_GridSkin_Single_TypeDefinitionIndex = 15988;

class New_SimulationStructureGenerator_GridSkin_Single : public ::New_SimulationStructureGenerator_GridSkin_Base
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_SINGLE__CTOR_OFFSET))(this);
	}

	::System::Void FillDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_SINGLE_FILLDATAS_OFFSET))(this);
	}

	::System::Void __iFixBaseProxy_FillDatas()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_SINGLE___IFIXBASEPROXY_FILLDATAS_OFFSET))(this);
	}
};
