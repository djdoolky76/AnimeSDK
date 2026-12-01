#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGDCEPOGNID;
namespace MoleMole { class UIGeneralTipsPopWindowController; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS108_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B28AB40)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS108_0__INITJUMPVIEW_B__0_OFFSET UNITYSDK_OFFSET(0x1B28AB50)
#define MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS108_0__INITJUMPVIEW_B__1_OFFSET UNITYSDK_OFFSET(0x1B28ABC0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralTipsPopWindowController___c__DisplayClass108_0_TypeDefinitionIndex = 96085;

	class UIGeneralTipsPopWindowController___c__DisplayClass108_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::PGDCEPOGNID*>* accessData; // 0x10
		::MoleMole::UIGeneralTipsPopWindowController* __4__this; // 0x18
		::System::Action_1<::System::Boolean>* jumpAction; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS108_0__CTOR_OFFSET))(this);
		}

		::System::Void _InitJumpView_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS108_0__INITJUMPVIEW_B__0_OFFSET))(this);
		}

		::System::Void _InitJumpView_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALTIPSPOPWINDOWCONTROLLER___C__DISPLAYCLASS108_0__INITJUMPVIEW_B__1_OFFSET))(this);
		}
	};
}
