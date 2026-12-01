#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJKOFEILLAC;
namespace MoleMole { class UIHIADoubleWeekActivityPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__DISPLAYCLASS29_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1858EA60)
#define MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__DISPLAYCLASS29_0__SHOWBINGOTIP_B__0_OFFSET UNITYSDK_OFFSET(0x1858EA70)

namespace MoleMole
{
	inline static constexpr unsigned int UIHIADoubleWeekActivityPopWindowController___c__DisplayClass29_0_TypeDefinitionIndex = 78368;

	class UIHIADoubleWeekActivityPopWindowController___c__DisplayClass29_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::CJKOFEILLAC*>* gridList; // 0x10
		::MoleMole::UIHIADoubleWeekActivityPopWindowController* __4__this; // 0x18
		::System::Collections::Generic::List_1<::System::Int32>* gridIndexList; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__DISPLAYCLASS29_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowBingoTip_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHIADOUBLEWEEKACTIVITYPOPWINDOWCONTROLLER___C__DISPLAYCLASS29_0__SHOWBINGOTIP_B__0_OFFSET))(this);
		}
	};
}
