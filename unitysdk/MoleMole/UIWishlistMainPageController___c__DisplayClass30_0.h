#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCADIOKJGCI;
namespace MoleMole { class UIWishlistMainPageController; }

#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x193748B0)
#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__SHOWAVATARLEVELUPPROCESS_B__0_OFFSET UNITYSDK_OFFSET(0x193748C0)
#define MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__SHOWAVATARLEVELUPPROCESS_B__1_OFFSET UNITYSDK_OFFSET(0x19374910)

namespace MoleMole
{
	inline static constexpr unsigned int UIWishlistMainPageController___c__DisplayClass30_0_TypeDefinitionIndex = 96163;

	class UIWishlistMainPageController___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::NCADIOKJGCI* itemConfig; // 0x10
		::MoleMole::UIWishlistMainPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowAvatarLevelUpProcess_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__SHOWAVATARLEVELUPPROCESS_B__0_OFFSET))(this);
		}

		::System::Void _ShowAvatarLevelUpProcess_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIWISHLISTMAINPAGECONTROLLER___C__DISPLAYCLASS30_0__SHOWAVATARLEVELUPPROCESS_B__1_OFFSET))(this);
		}
	};
}
