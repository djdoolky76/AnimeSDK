#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define FAKECLOUDSWITCH_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBFCF9C0)
#define FAKECLOUDSWITCH_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBFCF8E0)
#define FAKECLOUDSWITCH_START_OFFSET UNITYSDK_OFFSET(0xBFCF840)
#define FAKECLOUDSWITCH_UPDATE_OFFSET UNITYSDK_OFFSET(0xBFCF740)
#define FAKECLOUDSWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0xBFCF820)

inline static constexpr unsigned int FakeCloudSwitch_TypeDefinitionIndex = 1231;

class FakeCloudSwitch : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean CloudShadowOn; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDSWITCH__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDSWITCH_UPDATE_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDSWITCH_START_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDSWITCH_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDSWITCH_ONDISABLE_OFFSET))(this);
	}
};
