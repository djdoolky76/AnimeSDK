#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GFFJFFCMDGN.h"

class LLCDNGJDBDO;
namespace MoleMole { class ScrollViewItemWidgetController; }
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19494EC0)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITSELECTITEMLIST_B__0_OFFSET UNITYSDK_OFFSET(0x19494ED0)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITSELECTITEMLIST_B__1_OFFSET UNITYSDK_OFFSET(0x194951D0)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITSELECTITEMLIST_B__2_OFFSET UNITYSDK_OFFSET(0x19495530)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITSELECTITEMLIST_B__3_OFFSET UNITYSDK_OFFSET(0x19495690)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralTipsPopWindowController___c__DisplayClass56_0_TypeDefinitionIndex = 96081;

	class UIGeneralTipsPopWindowController___c__DisplayClass56_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Int32, ::System::Int32>* onSelectedCallback; // 0x10
		::System::Predicate_1<::LLCDNGJDBDO*>* __9__3; // 0x18
		::MoleMole::UIGeneralTipsPopWindowController* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__CTOR_OFFSET))(this);
		}

		::MoleMole::ScrollViewItemWidgetController* _InitSelectItemList_b__0(::GFFJFFCMDGN binderInfo)
		{
			return ((::MoleMole::ScrollViewItemWidgetController*(*)(::PVOID, ::GFFJFFCMDGN))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITSELECTITEMLIST_B__0_OFFSET))(this, binderInfo);
		}

		::System::Void _InitSelectItemList_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITSELECTITEMLIST_B__1_OFFSET))(this);
		}

		::System::Void _InitSelectItemList_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITSELECTITEMLIST_B__2_OFFSET))(this);
		}

		::System::Boolean _InitSelectItemList_b__3(::LLCDNGJDBDO* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS56_0__INITSELECTITEMLIST_B__3_OFFSET))(this, x);
		}
	};
}
