#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_CHECKER_UPDATE_OFFSET UNITYSDK_OFFSET(0xCED3B40)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_CHECKER__CTOR_OFFSET UNITYSDK_OFFSET(0xCED5390)

inline static constexpr unsigned int New_SimulationStructureGenerator_GridSkin_Checker_TypeDefinitionIndex = 16670;

class New_SimulationStructureGenerator_GridSkin_Checker : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean showAllPoints; // 0x20
	::System::Boolean showAllStrings; // 0x21
	::System::Boolean showAllTripoints; // 0x22
	::System::Boolean showPoint; // 0x23
	::System::Boolean showString; // 0x24
	::System::Boolean showTripoint; // 0x25
	::System::Byte _padding0[0x2];
	::System::Int32 index; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_CHECKER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_GRIDSKIN_CHECKER_UPDATE_OFFSET))(this);
	}
};
