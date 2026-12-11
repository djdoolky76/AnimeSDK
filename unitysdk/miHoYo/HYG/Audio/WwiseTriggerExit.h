#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkTriggerBase.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_AUDIO_WWISETRIGGEREXIT_CHECKOBJ_OFFSET UNITYSDK_OFFSET(0xC6F4FC0)
#define MIHOYO_HYG_AUDIO_WWISETRIGGEREXIT_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xC6F4E40)
#define MIHOYO_HYG_AUDIO_WWISETRIGGEREXIT__CTOR_OFFSET UNITYSDK_OFFSET(0xC6F54B0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseTriggerExit_TypeDefinitionIndex = 13897;

	class WwiseTriggerExit : public ::AkTriggerBase
	{
	public:
		::System::Boolean onlyTriggerPlayer; // 0x28
		::System::Byte _padding0[0x7];
		::UnityEngine::GameObject* triggerObject; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISETRIGGEREXIT__CTOR_OFFSET))(this);
		}

		::System::Void OnTriggerExit(::UnityEngine::Collider* EB224F1D97BAC582)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISETRIGGEREXIT_ONTRIGGEREXIT_OFFSET))(this, EB224F1D97BAC582);
		}

		::System::Boolean CheckObj(::UnityEngine::Collider* EB224F1D97BAC582)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISETRIGGEREXIT_CHECKOBJ_OFFSET))(this, EB224F1D97BAC582);
		}
	};
}
