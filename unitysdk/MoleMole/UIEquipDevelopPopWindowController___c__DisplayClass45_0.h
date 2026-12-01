#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMFOJFPGCGM;
class NCADIOKJGCI;
class OEHDHEMFAIK;
namespace MoleMole { class UIEquipDevelopPopWindowController; }

#define MOLEMOLE_UIEQUIPDEVELOPPOPWINDOWCONTROLLER___C__DISPLAYCLASS45_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A834BD0)
#define MOLEMOLE_UIEQUIPDEVELOPPOPWINDOWCONTROLLER___C__DISPLAYCLASS45_0__REFRESHSTARUPVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1A834BE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIEquipDevelopPopWindowController___c__DisplayClass45_0_TypeDefinitionIndex = 67919;

	class UIEquipDevelopPopWindowController___c__DisplayClass45_0 : public ::System::Object
	{
	public:
		::MoleMole::UIEquipDevelopPopWindowController* __4__this; // 0x10
		::NCADIOKJGCI* itemConfig; // 0x18
		::IMFOJFPGCGM* serverInfo; // 0x20
		::OEHDHEMFAIK* weaponConfig; // 0x28
		::System::Int32 maxStar; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPDEVELOPPOPWINDOWCONTROLLER___C__DISPLAYCLASS45_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshStarUpView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIEQUIPDEVELOPPOPWINDOWCONTROLLER___C__DISPLAYCLASS45_0__REFRESHSTARUPVIEW_B__0_OFFSET))(this);
		}
	};
}
