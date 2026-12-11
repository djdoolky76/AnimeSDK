#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Texture2D; }

#define HYGBACKGROUNDBLUR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x88D7AC0)
#define HYGBACKGROUNDBLUR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x88D75A0)
#define HYGBACKGROUNDBLUR_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x88D7A00)
#define HYGBACKGROUNDBLUR_REFRESHPARAMETERS_OFFSET UNITYSDK_OFFSET(0x88D7810)
#define HYGBACKGROUNDBLUR__CTOR_OFFSET UNITYSDK_OFFSET(0x88D7AA0)

inline static constexpr unsigned int HYGBackgroundBlur_TypeDefinitionIndex = 19609;

class HYGBackgroundBlur : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single brightness; // 0x20
	::System::Single saturation; // 0x24
	::System::Single contrast; // 0x28
	::System::Single maxLuminance; // 0x2C
	::UnityEngine::Texture2D* mask; // 0x30
	::UnityEngine::Texture2D* defaultMask; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGBACKGROUNDBLUR__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGBACKGROUNDBLUR_ONENABLE_OFFSET))(this);
	}

	::System::Void OnValidate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGBACKGROUNDBLUR_ONVALIDATE_OFFSET))(this);
	}

	::System::Void RefreshParameters()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGBACKGROUNDBLUR_REFRESHPARAMETERS_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGBACKGROUNDBLUR_ONDISABLE_OFFSET))(this);
	}
};
