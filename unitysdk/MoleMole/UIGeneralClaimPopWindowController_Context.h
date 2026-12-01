#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EKBMIDBJBIN.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIGENERALCLAIMPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C07CD00)

namespace MoleMole
{
	inline static constexpr unsigned int UIGeneralClaimPopWindowController_Context_TypeDefinitionIndex = 40463;

	class UIGeneralClaimPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Int32>* OkBtnCb; // 0x28
		::System::String* DescText; // 0x30
		::System::String* TitleText; // 0x38
		::System::Collections::Generic::List_1<::System::Int32>* ShowGotIndices; // 0x40
		::EKBMIDBJBIN ClaimType; // 0x48
		::System::Int32 SourceItemID; // 0x4C
		::System::Boolean ShowOkBtn; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGENERALCLAIMPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
