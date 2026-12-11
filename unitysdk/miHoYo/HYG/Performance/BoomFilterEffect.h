#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/OneShotScreenEffect.h"

#define MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT_ONFORCEEND_OFFSET UNITYSDK_OFFSET(0xBE961A0)
#define MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT_ONSTART_OFFSET UNITYSDK_OFFSET(0xBE95FE0)
#define MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xBE96260)
#define MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT__ONSTART_B__0_0_OFFSET UNITYSDK_OFFSET(0xBE96270)
#define MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT___IFIXBASEPROXY_ONFORCEEND_OFFSET UNITYSDK_OFFSET(0xBE96190)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int BoomFilterEffect_TypeDefinitionIndex = 11020;

	class BoomFilterEffect : public ::miHoYo::HYG::Performance::OneShotScreenEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT__CTOR_OFFSET))(this);
		}

		::System::Void OnStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT_ONSTART_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnForceEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT___IFIXBASEPROXY_ONFORCEEND_OFFSET))(this);
		}

		::System::Void OnForceEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT_ONFORCEEND_OFFSET))(this);
		}

		::System::Void _OnStart_b__0_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_BOOMFILTEREFFECT__ONSTART_B__0_0_OFFSET))(this);
		}
	};
}
