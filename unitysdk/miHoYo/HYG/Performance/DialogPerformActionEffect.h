#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogActionEffectCfg.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGPERFORMACTIONEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB0F5C50)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogPerformActionEffect_TypeDefinitionIndex = 6316;

	class DialogPerformActionEffect : public ::miHoYo::HYG::Performance::DialogActionEffectCfg
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGPERFORMACTIONEFFECT__CTOR_OFFSET))(this);
		}
	};
}
