#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONSTRUCTUREREMOVEFLAG__CTOR_OFFSET UNITYSDK_OFFSET(0x9AD60E0)

inline static constexpr unsigned int SimulationStructureRemoveFlag_TypeDefinitionIndex = 2323;

class SimulationStructureRemoveFlag : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREREMOVEFLAG__CTOR_OFFSET))(this);
	}
};
