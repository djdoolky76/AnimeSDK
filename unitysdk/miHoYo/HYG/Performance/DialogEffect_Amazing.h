#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogTextActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_AMAZING_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xA538C80)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_AMAZING_INVOKE_OFFSET UNITYSDK_OFFSET(0xA538D30)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_AMAZING__CTOR_OFFSET UNITYSDK_OFFSET(0xA538E10)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_Amazing_TypeDefinitionIndex = 25233;

	class DialogEffect_Amazing : public ::miHoYo::HYG::Performance::DialogTextActionEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_AMAZING__CTOR_OFFSET))(this);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_AMAZING_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_AMAZING_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
