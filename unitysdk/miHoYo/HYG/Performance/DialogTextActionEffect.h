#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogActionEffectCfg.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGTEXTACTIONEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xC754270)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogTextActionEffect_TypeDefinitionIndex = 14059;

	class DialogTextActionEffect : public ::miHoYo::HYG::Performance::DialogActionEffectCfg
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGTEXTACTIONEFFECT__CTOR_OFFSET))(this);
		}
	};
}
