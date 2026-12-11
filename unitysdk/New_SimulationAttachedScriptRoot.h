#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define NEW_SIMULATIONATTACHEDSCRIPTROOT_AWAKE_OFFSET UNITYSDK_OFFSET(0x9EDBAC0)
#define NEW_SIMULATIONATTACHEDSCRIPTROOT__CTOR_OFFSET UNITYSDK_OFFSET(0x9EDBB70)

inline static constexpr unsigned int New_SimulationAttachedScriptRoot_TypeDefinitionIndex = 23311;

class New_SimulationAttachedScriptRoot : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONATTACHEDSCRIPTROOT__CTOR_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEW_SIMULATIONATTACHEDSCRIPTROOT_AWAKE_OFFSET))(this);
	}
};
