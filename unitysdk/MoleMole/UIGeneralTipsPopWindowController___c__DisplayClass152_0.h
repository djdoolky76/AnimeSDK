#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GFFJFFCMDGN.h"

class LLCDNGJDBDO;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS152_0__CTOR_OFFSET UNITYSDK_OFFSET(0x191884C0)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS152_0__INITINSUFFICIENTITEMSSCROLLVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x191884D0)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS152_0__INITINSUFFICIENTITEMSSCROLLVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x19188620)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralTipsPopWindowController___c__DisplayClass152_0_TypeDefinitionIndex = 96068;

	class UIGeneralTipsPopWindowController___c__DisplayClass152_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGeneralTipsPopWindowController* __4__this; // 0x10
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* itemList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS152_0__CTOR_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* _InitInsufficientItemsScrollView_b__0(::GFFJFFCMDGN binderInfo)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS152_0__INITINSUFFICIENTITEMSSCROLLVIEW_B__0_OFFSET))(this, binderInfo);
		}

		::System::Void _InitInsufficientItemsScrollView_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS152_0__INITINSUFFICIENTITEMSSCROLLVIEW_B__1_OFFSET))(this);
		}
	};
}
