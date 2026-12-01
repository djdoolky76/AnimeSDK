#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class JCLOKDEPJPI;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIGACHAOPTROLECELLWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B26A1F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaOptRoleCellWidgetController_Context_TypeDefinitionIndex = 56151;

	class UIGachaOptRoleCellWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Func_2<::System::UInt32, ::System::Boolean>* IsFocusedFunc; // 0x28
		::System::Func_2<::System::UInt32, ::System::Boolean>* IsSelectedFunc; // 0x30
		::System::Action_1<::System::UInt32>* OnFocus; // 0x38
		::System::Func_1<::System::Boolean>* IsReachLimitFunc; // 0x40
		::System::Action_1<::System::UInt32>* OnClick; // 0x48
		::System::Func_2<::System::UInt32, ::JCLOKDEPJPI*>* GetItemBadgeNodeFunc; // 0x50
		::System::UInt32 ItemID; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHAOPTROLECELLWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
