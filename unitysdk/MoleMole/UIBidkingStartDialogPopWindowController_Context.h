#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class NKNOABFCNPI;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19C88950)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidkingStartDialogPopWindowController_Context_TypeDefinitionIndex = 44485;

	class UIBidkingStartDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* Players; // 0x28
		::NKNOABFCNPI* MatchData; // 0x30
		::System::Boolean CanRefuse; // 0x38
		::System::Boolean CanConfirm; // 0x39

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGSTARTDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
