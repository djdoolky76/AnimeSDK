#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19E8AA20)
#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x19E8AA30)
#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x19E8AB30)
#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__2_OFFSET UNITYSDK_OFFSET(0x19E8ACB0)
#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__3_OFFSET UNITYSDK_OFFSET(0x19E8ACE0)
#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__4_OFFSET UNITYSDK_OFFSET(0x19E8AD10)
#define MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__5_OFFSET UNITYSDK_OFFSET(0x19E8AEA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIItemIconBtnWidgetController___c__DisplayClass120_0_TypeDefinitionIndex = 83496;

	class UIItemIconBtnWidgetController___c__DisplayClass120_0 : public ::System::Object
	{
	public:
		::MoleMole::UIItemIconBtnWidgetController* __4__this; // 0x10
		::System::Action* customDoubleClickAction; // 0x18
		::System::Action* customTipHandle; // 0x20
		::System::Action_1<::FNNGPGNPAME*>* customTipHandleWithController; // 0x28
		::System::Int32 curCount; // 0x30
		::System::Boolean jumpControl; // 0x34
		::System::Boolean disableJump; // 0x35

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__0_OFFSET))(this);
		}

		::System::Void _RefreshView_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__1_OFFSET))(this);
		}

		::System::Void _RefreshView_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__2_OFFSET))(this);
		}

		::System::Void _RefreshView_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__3_OFFSET))(this);
		}

		::System::Void _RefreshView_b__4(::System::Single t1, ::System::Single t2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__4_OFFSET))(this, t1, t2);
		}

		::System::Void _RefreshView_b__5(::System::Single t1, ::System::Single t2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIITEMICONBTNWIDGETCONTROLLER___C__DISPLAYCLASS120_0__REFRESHVIEW_B__5_OFFSET))(this, t1, t2);
		}
	};
}
