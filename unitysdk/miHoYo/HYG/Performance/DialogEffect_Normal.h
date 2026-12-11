#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogTextActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NORMAL_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0x856DAD0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NORMAL_INVOKE_OFFSET UNITYSDK_OFFSET(0x856DB80)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NORMAL__CTOR_OFFSET UNITYSDK_OFFSET(0x856DC60)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_Normal_TypeDefinitionIndex = 24;

	class DialogEffect_Normal : public ::miHoYo::HYG::Performance::DialogTextActionEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NORMAL__CTOR_OFFSET))(this);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NORMAL_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_NORMAL_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
