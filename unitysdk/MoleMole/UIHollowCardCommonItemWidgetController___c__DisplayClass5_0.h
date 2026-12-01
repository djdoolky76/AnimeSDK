#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAENKPLCODA;
namespace MoleMole { class UIHollowCardCommonItemWidgetController; }
namespace MoleMole { class UIHollowCardOptionsDialogContext; }
namespace System { class Action; }

#define MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19B1E780)
#define MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x19B1E790)
#define MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x19B1E890)
#define MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__2_OFFSET UNITYSDK_OFFSET(0x19B1E8A0)
#define MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__3_OFFSET UNITYSDK_OFFSET(0x19B1E880)
#define MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__4_OFFSET UNITYSDK_OFFSET(0x19B1E990)

namespace MoleMole
{
	inline static constexpr unsigned int UIHollowCardCommonItemWidgetController___c__DisplayClass5_0_TypeDefinitionIndex = 72249;

	class UIHollowCardCommonItemWidgetController___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::MoleMole::UIHollowCardCommonItemWidgetController* __4__this; // 0x10
		::MoleMole::UIHollowCardOptionsDialogContext* context; // 0x18
		::System::Action* __9__3; // 0x20
		::System::Action* __9__4; // 0x28
		::System::Action* onGiveUp; // 0x30
		::MAENKPLCODA* choice; // 0x38
		::System::Action* onOk; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__0_OFFSET))(this);
		}

		::System::Void _RefreshView_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__3_OFFSET))(this);
		}

		::System::Void _RefreshView_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__1_OFFSET))(this);
		}

		::System::Void _RefreshView_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__2_OFFSET))(this);
		}

		::System::Void _RefreshView_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHOLLOWCARDCOMMONITEMWIDGETCONTROLLER___C__DISPLAYCLASS5_0__REFRESHVIEW_B__4_OFFSET))(this);
		}
	};
}
