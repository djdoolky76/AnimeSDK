#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define SIMULATIONFLOWSKYUGC_AWAKE_OFFSET UNITYSDK_OFFSET(0xAA1C9F0)
#define SIMULATIONFLOWSKYUGC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAA1CAB0)
#define SIMULATIONFLOWSKYUGC__CTOR_OFFSET UNITYSDK_OFFSET(0xAA1CA90)

inline static constexpr unsigned int SimulationFlowSkyUGC_TypeDefinitionIndex = 3772;

class SimulationFlowSkyUGC : public ::UnityEngine::MonoBehaviour
{
public:
	static ::SimulationFlowSkyUGC** StaticGet_instance()
	{
		return (::SimulationFlowSkyUGC**)Il2CppClass::FromTypeDefinitionIndex(SimulationFlowSkyUGC_TypeDefinitionIndex)->GetStaticField(0x96A8, 2);
	}
	::System::Boolean useFakeDayTime; // 0x20
	::System::Byte _padding0[0x3];
	::System::Single dayTime; // 0x24
	::System::Single alphaDividor; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYUGC__CTOR_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYUGC_AWAKE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFLOWSKYUGC_ONDISABLE_OFFSET))(this);
	}
};
