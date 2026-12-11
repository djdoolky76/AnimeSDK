#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define MIHOYO_SDK_APMNOTIFICATIONRELAY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x841A650)
#define MIHOYO_SDK_APMNOTIFICATIONRELAY_ONNATIVENOTIFY_OFFSET UNITYSDK_OFFSET(0x841A6C0)
#define MIHOYO_SDK_APMNOTIFICATIONRELAY__CTOR_OFFSET UNITYSDK_OFFSET(0x841A6A0)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int APMNotificationRelay_TypeDefinitionIndex = 46324;

	class APMNotificationRelay : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATIONRELAY__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATIONRELAY_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnNativeNotify(::System::String* A218E90267692F4A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_APMNOTIFICATIONRELAY_ONNATIVENOTIFY_OFFSET))(this, A218E90267692F4A);
		}
	};
}
