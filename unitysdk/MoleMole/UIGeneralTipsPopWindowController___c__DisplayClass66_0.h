#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GFFJFFCMDGN.h"

namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19495710)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__INITITEMLIST_B__0_OFFSET UNITYSDK_OFFSET(0x19495720)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__INITITEMLIST_B__1_OFFSET UNITYSDK_OFFSET(0x19495880)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__INITITEMLIST_B__2_OFFSET UNITYSDK_OFFSET(0x194959E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralTipsPopWindowController___c__DisplayClass66_0_TypeDefinitionIndex = 96083;

	class UIGeneralTipsPopWindowController___c__DisplayClass66_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* overrideOnClickItemBtn; // 0x10
		::MoleMole::UIGeneralTipsPopWindowController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__CTOR_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* _InitItemList_b__0(::GFFJFFCMDGN binderInfo)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__INITITEMLIST_B__0_OFFSET))(this, binderInfo);
		}

		::MoleMole::ScrollViewItemWidgetController* _InitItemList_b__1(::GFFJFFCMDGN binderInfo)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__INITITEMLIST_B__1_OFFSET))(this, binderInfo);
		}

		::System::Void _InitItemList_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS66_0__INITITEMLIST_B__2_OFFSET))(this);
		}
	};
}
