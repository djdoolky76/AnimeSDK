#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkTriggerBase.h"

namespace System { class Object; }

#define MIHOYO_HYG_AUDIO_WWISELOADINGEND_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD312EC0)
#define MIHOYO_HYG_AUDIO_WWISELOADINGEND_ONLOADINGUIFINISH_OFFSET UNITYSDK_OFFSET(0xD312C30)
#define MIHOYO_HYG_AUDIO_WWISELOADINGEND_START_OFFSET UNITYSDK_OFFSET(0xD312D00)
#define MIHOYO_HYG_AUDIO_WWISELOADINGEND__CTOR_OFFSET UNITYSDK_OFFSET(0xD312EA0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseLoadingEnd_TypeDefinitionIndex = 18051;

	class WwiseLoadingEnd : public ::AkTriggerBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISELOADINGEND__CTOR_OFFSET))(this);
		}

		::System::Void OnLoadingUIFinish(::System::Object* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISELOADINGEND_ONLOADINGUIFINISH_OFFSET))(this, EE977A3E50412A09);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISELOADINGEND_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_WWISELOADINGEND_ONDESTROY_OFFSET))(this);
		}
	};
}
