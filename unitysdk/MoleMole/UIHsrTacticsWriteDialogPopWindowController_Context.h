#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIHSRTACTICSWRITEDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C25C190)

namespace MoleMole
{
	inline static constexpr unsigned int UIHsrTacticsWriteDialogPopWindowController_Context_TypeDefinitionIndex = 58575;

	class UIHsrTacticsWriteDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::String* OriginalText; // 0x28
		::System::Collections::Generic::List_1<::System::String*>* ModifiedVoiceKeys; // 0x30
		::System::Action* OnConfirmAction; // 0x38
		::System::String* ModifiedText; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIHSRTACTICSWRITEDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
