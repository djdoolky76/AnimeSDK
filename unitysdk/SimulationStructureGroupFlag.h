#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONSTRUCTUREGROUPFLAG__CTOR_OFFSET UNITYSDK_OFFSET(0xD36B000)

inline static constexpr unsigned int SimulationStructureGroupFlag_TypeDefinitionIndex = 18197;

class SimulationStructureGroupFlag : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean useAveragePosition; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREGROUPFLAG__CTOR_OFFSET))(this);
	}
};
