#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class BMNLOGPJBNI;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGALGAMEREVIEWDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C02ED80)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgameReviewDialogPopWindowController_Context_TypeDefinitionIndex = 88142;

	class UIGalgameReviewDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* closeCallback; // 0x28
		::System::Collections::Generic::List_1<::BMNLOGPJBNI*>* reviewList; // 0x30

		::System::Void _ctor(::System::Collections::Generic::List_1<::BMNLOGPJBNI*>* list, ::System::Action* closeCB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BMNLOGPJBNI*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEREVIEWDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this, list, closeCB);
		}
	};
}
