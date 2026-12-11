#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class LayerBlurPlayer;
namespace UnityEngine { class GameObject; }

#define SIMULATIONFRACTUREEFFECTTEST_BREAK_OFFSET UNITYSDK_OFFSET(0xCAEEB10)
#define SIMULATIONFRACTUREEFFECTTEST_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCAEEA70)
#define SIMULATIONFRACTUREEFFECTTEST_RESETALL_OFFSET UNITYSDK_OFFSET(0xCAEE960)
#define SIMULATIONFRACTUREEFFECTTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xCAEEA50)

inline static constexpr unsigned int SimulationFractureEffectTest_TypeDefinitionIndex = 15334;

class SimulationFractureEffectTest : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::GameObject* furniture; // 0x20
	::LayerBlurPlayer* layerBlurPlayer; // 0x28
	::System::Single forceScale; // 0x30
	::System::Single forceUpwardModifier; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREEFFECTTEST__CTOR_OFFSET))(this);
	}

	::System::Void ResetAll()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREEFFECTTEST_RESETALL_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREEFFECTTEST_ONENABLE_OFFSET))(this);
	}

	::System::Void Break()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONFRACTUREEFFECTTEST_BREAK_OFFSET))(this);
	}
};
