#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;
class OFIKNGFFHBL;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZENKOVBATCHSCREENDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A4D2E80)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovBatchScreenDialogPopWindowController_Context_TypeDefinitionIndex = 94482;

	class UIZenkovBatchScreenDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* TextEnKey; // 0x28
		::System::Action* GoAction; // 0x30
		::System::String* GoBtnTextKey; // 0x38
		::System::Action* OnCloseAction; // 0x40
		::System::String* TitleKey; // 0x48
		::System::Collections::Generic::List_1<::OFIKNGFFHBL*>* GatherBagIndices; // 0x50
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* GatherItems; // 0x58
		::System::Boolean ShowDesc; // 0x60
		::System::Byte _padding0[0x3];
		::System::Int32 Mode; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVBATCHSCREENDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
