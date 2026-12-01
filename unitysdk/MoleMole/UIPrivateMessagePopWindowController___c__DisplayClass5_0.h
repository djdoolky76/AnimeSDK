#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIPrivateMessagePopWindowController; }
namespace MoleMole { class UIPrivateMessageRoleWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x182054C0)
#define MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__REFRESHCONTACTFORSETTINGTOP_B__0_OFFSET UNITYSDK_OFFSET(0x182054D0)
#define MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__REFRESHCONTACTFORSETTINGTOP_B__2_OFFSET UNITYSDK_OFFSET(0x18205B70)
#define MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__REFRESHCONTACTFORSETTINGTOP_B__3_OFFSET UNITYSDK_OFFSET(0x18205BE0)
#define MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__REFRESHCONTACTFORSETTINGTOP_G__SELECTTARGET_1_OFFSET UNITYSDK_OFFSET(0x18205860)

namespace MoleMole
{
	inline static constexpr unsigned int UIPrivateMessagePopWindowController___c__DisplayClass5_0_TypeDefinitionIndex = 67892;

	class UIPrivateMessagePopWindowController___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::System::Action* __9__2; // 0x10
		::MoleMole::UIPrivateMessagePopWindowController* __4__this; // 0x18
		::MoleMole::UIPrivateMessageRoleWidgetController* curWidget; // 0x20
		::System::Int32 newIdxForCurUser; // 0x28
		::System::Int32 targetIdx; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshContactForSettingTop_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__REFRESHCONTACTFORSETTINGTOP_B__0_OFFSET))(this);
		}

		::System::Void _RefreshContactForSettingTop_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__REFRESHCONTACTFORSETTINGTOP_B__2_OFFSET))(this);
		}

		::System::Void _RefreshContactForSettingTop_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__REFRESHCONTACTFORSETTINGTOP_B__3_OFFSET))(this);
		}

		::System::Void _RefreshContactForSettingTop_g__SelectTarget_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIPRIVATEMESSAGEPOPWINDOWCONTROLLER___C__DISPLAYCLASS5_0__REFRESHCONTACTFORSETTINGTOP_G__SELECTTARGET_1_OFFSET))(this);
		}
	};
}
