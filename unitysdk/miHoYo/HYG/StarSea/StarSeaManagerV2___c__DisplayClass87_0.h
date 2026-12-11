#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace miHoYo::HYG { class BlackScreenManager; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS87_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCD46440)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS87_0__PLAYENCOUNTERNPCLANDINGCAPTION_B__0_OFFSET UNITYSDK_OFFSET(0xCD699B0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS87_0__PLAYENCOUNTERNPCLANDINGCAPTION_B__1_OFFSET UNITYSDK_OFFSET(0xCD69AE0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2___c__DisplayClass87_0_TypeDefinitionIndex = 16180;

	class StarSeaManagerV2___c__DisplayClass87_0 : public ::System::Object
	{
	public:
		::System::Action* __9__1; // 0x10
		::miHoYo::HYG::BlackScreenManager* bsm; // 0x18
		::miHoYo::HYG::StarSea::StarSeaManagerV2* __4__this; // 0x20
		::System::String* content; // 0x28
		::System::Action* onFinished; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS87_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayEncounterNpcLandingCaption_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS87_0__PLAYENCOUNTERNPCLANDINGCAPTION_B__0_OFFSET))(this);
		}

		::System::Void _PlayEncounterNpcLandingCaption_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2___C__DISPLAYCLASS87_0__PLAYENCOUNTERNPCLANDINGCAPTION_B__1_OFFSET))(this);
		}
	};
}
