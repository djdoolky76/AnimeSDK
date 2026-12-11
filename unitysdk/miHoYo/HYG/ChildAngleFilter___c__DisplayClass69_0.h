#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS69_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAE40960)
#define MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS69_0__PLAYHIDEANIMATION_B__0_OFFSET UNITYSDK_OFFSET(0xAE46AC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChildAngleFilter___c__DisplayClass69_0_TypeDefinitionIndex = 5420;

	class ChildAngleFilter___c__DisplayClass69_0 : public ::System::Object
	{
	public:
		::System::Action* onComplete; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS69_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayHideAnimation_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS69_0__PLAYHIDEANIMATION_B__0_OFFSET))(this);
		}
	};
}
