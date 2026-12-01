#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
class OMAEGAOCBAK;

#define MOLEMOLE_UIGENERALMISSIONCOMPLETEPOPWINDOWCONTROLLER___C__DISPLAYCLASS39_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1855BC20)
#define MOLEMOLE_UIGENERALMISSIONCOMPLETEPOPWINDOWCONTROLLER___C__DISPLAYCLASS39_0__JUMPTOAVATARPREVIEWPAGE_B__0_OFFSET UNITYSDK_OFFSET(0x1855BC30)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralMissionCompletePopWindowController___c__DisplayClass39_0_TypeDefinitionIndex = 58493;

	class UIGeneralMissionCompletePopWindowController___c__DisplayClass39_0 : public ::System::Object
	{
	public:
		::LLCDNGJDBDO* showItem; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMISSIONCOMPLETEPOPWINDOWCONTROLLER___C__DISPLAYCLASS39_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _JumpToAvatarPreviewPage_b__0(::OMAEGAOCBAK* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALMISSIONCOMPLETEPOPWINDOWCONTROLLER___C__DISPLAYCLASS39_0__JUMPTOAVATARPREVIEWPAGE_B__0_OFFSET))(this, x);
		}
	};
}
