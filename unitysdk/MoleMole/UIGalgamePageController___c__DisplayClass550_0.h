#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/GalNPCLocation.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGalgamePageController; }
namespace MoleMole::GalGame { class GalGameNPCEnterAction; }
namespace MoleMole::GalGame { class GalSwitchPoseRelatedParam; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS550_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C02E970)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS550_0__PLAYNPCENTERACTIONS_B__4_OFFSET UNITYSDK_OFFSET(0x1C02EBD0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS550_0__PLAYNPCENTERACTIONS_B__5_OFFSET UNITYSDK_OFFSET(0x1C02ECB0)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS550_0__PLAYNPCENTERACTIONS_G__APPLYPOSENFACIALWHENENTER_2_OFFSET UNITYSDK_OFFSET(0x1C02E980)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass550_0_TypeDefinitionIndex = 88760;

	class UIGalgamePageController___c__DisplayClass550_0 : public ::System::Object
	{
	public:
		::MoleMole::GalGame::GalGameNPCEnterAction* enterAction; // 0x10
		::MoleMole::UIGalgamePageController* __4__this; // 0x18
		::MoleMole::GalGame::GalSwitchPoseRelatedParam* switchPoseRelatedParam; // 0x20
		::System::Int32 currStageNodeIdx; // 0x28
		::System::Int32 locationKey; // 0x2C
		::MoleMole::GalGame::GalNPCLocation location; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS550_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayNPCEnterActions_g__ApplyPoseNFacialWhenEnter_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS550_0__PLAYNPCENTERACTIONS_G__APPLYPOSENFACIALWHENENTER_2_OFFSET))(this);
		}

		::System::Void _PlayNPCEnterActions_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS550_0__PLAYNPCENTERACTIONS_B__4_OFFSET))(this);
		}

		::System::Void _PlayNPCEnterActions_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS550_0__PLAYNPCENTERACTIONS_B__5_OFFSET))(this);
		}
	};
}
