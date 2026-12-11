#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogTextActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_HIDECALLVIDEO_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0x8C33390)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_HIDECALLVIDEO_INVOKE_OFFSET UNITYSDK_OFFSET(0x8C33470)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_HIDECALLVIDEO__CTOR_OFFSET UNITYSDK_OFFSET(0x8C33550)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_HideCallVideo_TypeDefinitionIndex = 2088;

	class DialogEffect_HideCallVideo : public ::miHoYo::HYG::Performance::DialogTextActionEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_HIDECALLVIDEO__CTOR_OFFSET))(this);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_HIDECALLVIDEO_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_HIDECALLVIDEO_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
