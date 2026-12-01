#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIBangkovTipsDialogPopWindowController_DialogType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PEPGLPEBAKG.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBANGKOVTIPSDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B120F40)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovTipsDialogPopWindowController_Context_TypeDefinitionIndex = 59681;

	class UIBangkovTipsDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* zenkovItemList; // 0x28
		::MoleMole::UIBangkovTipsDialogPopWindowController_DialogType dialogType; // 0x30
		::PEPGLPEBAKG PlayType; // 0x34
		::System::UInt32 SrcId; // 0x38
		::System::UInt32 SrcType; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVTIPSDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
