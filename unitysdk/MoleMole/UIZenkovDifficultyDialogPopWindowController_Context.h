#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OFIKNGFFHBL;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_UIZENKOVDIFFICULTYDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12B69730)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovDifficultyDialogPopWindowController_Context_TypeDefinitionIndex = 58714;

	class UIZenkovDifficultyDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Func_2<::System::Int32, ::System::Boolean>* CheckCharityEquipmentCapacity; // 0x28
		::System::Func_1<::System::Boolean>* IsBringinContextCurrent; // 0x30
		::System::Func_2<::OFIKNGFFHBL*, ::System::Boolean>* IsBringinSlotExcluded; // 0x38
		::System::Action_1<::System::Int32>* FocusBringinLimitedItem; // 0x40
		::System::Int32 ZKDungeonID; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDIFFICULTYDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
