#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class ChildAngleFilter_ItemData; }

#define MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS68_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAE43C60)
#define MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS68_0__PLAYSHOWANIMATION_B__0_OFFSET UNITYSDK_OFFSET(0xAE46A00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChildAngleFilter___c__DisplayClass68_0_TypeDefinitionIndex = 5419;

	class ChildAngleFilter___c__DisplayClass68_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ChildAngleFilter_ItemData* itemData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS68_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayShowAnimation_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHILDANGLEFILTER___C__DISPLAYCLASS68_0__PLAYSHOWANIMATION_B__0_OFFSET))(this);
		}
	};
}
