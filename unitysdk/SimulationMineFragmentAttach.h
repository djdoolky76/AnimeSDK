#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONMINEFRAGMENTATTACH__CTOR_OFFSET UNITYSDK_OFFSET(0xBAF9750)

inline static constexpr unsigned int SimulationMineFragmentAttach_TypeDefinitionIndex = 9900;

class SimulationMineFragmentAttach : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 hierarchy; // 0x20
	::System::Int32 order; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONMINEFRAGMENTATTACH__CTOR_OFFSET))(this);
	}
};
