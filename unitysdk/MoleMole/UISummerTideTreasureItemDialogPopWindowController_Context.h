#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class MBBHEGJBKKH;
class MKPMEAMKELJ;
namespace System { class Action; }

#define MOLEMOLE_UISUMMERTIDETREASUREITEMDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12B3FDF0)

namespace MoleMole
{
	inline static constexpr unsigned int UISummerTideTreasureItemDialogPopWindowController_Context_TypeDefinitionIndex = 77831;

	class UISummerTideTreasureItemDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* OnCloseAction; // 0x28
		::MBBHEGJBKKH* SeafoodConfig; // 0x30
		::MKPMEAMKELJ* DropItemConfig; // 0x38
		::System::Boolean FromReward; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISUMMERTIDETREASUREITEMDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
