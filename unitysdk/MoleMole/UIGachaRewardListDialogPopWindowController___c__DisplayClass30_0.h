#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MDFLGPNNMGE;
class OMAEGAOCBAK;

#define MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19178F50)
#define MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS30_0__REFRESHAVATARITEMS_B__0_OFFSET UNITYSDK_OFFSET(0x19178F60)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaRewardListDialogPopWindowController___c__DisplayClass30_0_TypeDefinitionIndex = 82792;

	class UIGachaRewardListDialogPopWindowController___c__DisplayClass30_0 : public ::System::Object
	{
	public:
		::MDFLGPNNMGE* reward; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS30_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _RefreshAvatarItems_b__0(::OMAEGAOCBAK* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAREWARDLISTDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS30_0__REFRESHAVATARITEMS_B__0_OFFSET))(this, x);
		}
	};
}
