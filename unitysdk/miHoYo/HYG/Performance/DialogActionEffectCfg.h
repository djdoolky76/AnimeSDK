#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogEffectCfg.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGACTIONEFFECTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xB876250)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogActionEffectCfg_TypeDefinitionIndex = 9175;

	class DialogActionEffectCfg : public ::miHoYo::HYG::Performance::DialogEffectCfg
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGACTIONEFFECTCFG__CTOR_OFFSET))(this);
		}
	};
}
