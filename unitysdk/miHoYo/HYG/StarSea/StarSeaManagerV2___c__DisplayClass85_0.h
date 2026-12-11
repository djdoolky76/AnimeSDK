#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StellarSeaStarData; }
namespace System { class Action; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS85_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCD5C130)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS85_0__ONLOADINGPAGECLOSED_B__0_OFFSET UNITYSDK_OFFSET(0xCD698A0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS85_0__ONLOADINGPAGECLOSED_B__1_OFFSET UNITYSDK_OFFSET(0xCD69980)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS85_0__ONLOADINGPAGECLOSED_B__2_OFFSET UNITYSDK_OFFSET(0xCD69950)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2___c__DisplayClass85_0_TypeDefinitionIndex = 16179;

	class StarSeaManagerV2___c__DisplayClass85_0 : public ::System::Object
	{
	public:
		::System::Action* __9__2; // 0x10
		::miHoYo::HYG::StarSea::StarSeaManagerV2* __4__this; // 0x18
		::Proto::StellarSeaStarData* curIslandData; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS85_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnLoadingPageClosed_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS85_0__ONLOADINGPAGECLOSED_B__0_OFFSET))(this);
		}

		::System::Void _OnLoadingPageClosed_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS85_0__ONLOADINGPAGECLOSED_B__2_OFFSET))(this);
		}

		::System::Void _OnLoadingPageClosed_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS85_0__ONLOADINGPAGECLOSED_B__1_OFFSET))(this);
		}
	};
}
