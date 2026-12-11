#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkTriggerBase.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_AUDIO_WWISETRIGGERENTER_CHECKOBJ_OFFSET UNITYSDK_OFFSET(0x88E3250)
#define MIHOYO_HYG_AUDIO_WWISETRIGGERENTER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x88E30D0)
#define MIHOYO_HYG_AUDIO_WWISETRIGGERENTER__CTOR_OFFSET UNITYSDK_OFFSET(0x88E3740)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseTriggerEnter_TypeDefinitionIndex = 19646;

	class WwiseTriggerEnter : public ::AkTriggerBase
	{
	public:
		::System::Boolean onlyTriggerPlayer; // 0x28
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* triggerObject; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISETRIGGERENTER__CTOR_OFFSET))(this);
		}

		::System::Void OnTriggerEnter(::UnityEngine::Collider* EB224F1D97BAC582)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISETRIGGERENTER_ONTRIGGERENTER_OFFSET))(this, EB224F1D97BAC582);
		}

		::System::Boolean CheckObj(::UnityEngine::Collider* EB224F1D97BAC582)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISETRIGGERENTER_CHECKOBJ_OFFSET))(this, EB224F1D97BAC582);
		}
	};
}
