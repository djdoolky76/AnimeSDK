#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_CHECKER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB5FD1C0)
#define NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_CHECKER__CTOR_OFFSET UNITYSDK_OFFSET(0xB5FD1A0)

inline static constexpr unsigned int New_SimulationStructureGenerator_SimpleSkin_Checker_TypeDefinitionIndex = 8188;

class New_SimulationStructureGenerator_SimpleSkin_Checker : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean showGroupPositions; // 0x20
	::System::Boolean showBonePositions; // 0x21
	::System::Boolean showPoints; // 0x22
	::System::Boolean showSimpleSkinBind; // 0x23
	::System::Boolean showSimpleSkinWeights; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 index; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_CHECKER__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONSTRUCTUREGENERATOR_SIMPLESKIN_CHECKER_UPDATE_OFFSET))(this);
	}
};
