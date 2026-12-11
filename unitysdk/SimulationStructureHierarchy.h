#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONSTRUCTUREHIERARCHY__CTOR_OFFSET UNITYSDK_OFFSET(0xD08B980)

inline static constexpr unsigned int SimulationStructureHierarchy_TypeDefinitionIndex = 17147;

class SimulationStructureHierarchy : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 hieraychy; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSTRUCTUREHIERARCHY__CTOR_OFFSET))(this);
	}
};
