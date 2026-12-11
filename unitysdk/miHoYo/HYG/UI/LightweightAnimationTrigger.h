#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_LIGHTWEIGHTANIMATIONTRIGGER_ANIMATIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xB98AD40)
#define MIHOYO_HYG_UI_LIGHTWEIGHTANIMATIONTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB98B030)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int LightweightAnimationTrigger_TypeDefinitionIndex = 963;

	class LightweightAnimationTrigger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LIGHTWEIGHTANIMATIONTRIGGER__CTOR_OFFSET))(this);
		}

		::System::Void AnimationTrigger(::System::String* E5D155DC1E7A0B64)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_LIGHTWEIGHTANIMATIONTRIGGER_ANIMATIONTRIGGER_OFFSET))(this, E5D155DC1E7A0B64);
		}
	};
}
