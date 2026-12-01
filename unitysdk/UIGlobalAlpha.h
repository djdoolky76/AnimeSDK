#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Canvas; }

#define UIGLOBALALPHA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1CA9F890)
#define UIGLOBALALPHA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1CA9F740)
#define UIGLOBALALPHA_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1CA9F9E0)
#define UIGLOBALALPHA_START_OFFSET UNITYSDK_OFFSET(0x1CA9F6B0)
#define UIGLOBALALPHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CA9FA90)

inline static constexpr unsigned int UIGlobalAlpha_TypeDefinitionIndex = 84233;

class UIGlobalAlpha : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Single alpha; // 0x18
	::System::Single lastAlpha; // 0x1C
	::UnityEngine::Canvas* m_RootCanvas; // 0x20
	::System::Boolean _initialized; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIGLOBALALPHA__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIGLOBALALPHA_START_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIGLOBALALPHA_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIGLOBALALPHA_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIGLOBALALPHA_ONLATEUPDATE_OFFSET))(this);
	}
};
