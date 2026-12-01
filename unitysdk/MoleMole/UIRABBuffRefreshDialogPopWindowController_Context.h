#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class AEBADJPENNG;
class JMKGGGJMFAE;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIRABBUFFREFRESHDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x18AAF9F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABBuffRefreshDialogPopWindowController_Context_TypeDefinitionIndex = 91844;

	class UIRABBuffRefreshDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::AEBADJPENNG* BuddyData; // 0x28
		::System::Action* OnConfirm; // 0x30
		::JMKGGGJMFAE* FactorData; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* ValidFactorType; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABBUFFREFRESHDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
