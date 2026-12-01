#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/NDBGKBBPBHK.h"

namespace MoleMole { class UIMainCitySidebarStoreFilterContext; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIMAINCITYSIDEBARSTOREDIALOGPOPWINDOWCONTROLLER_CONTEXT_APPLYJUMPPARAS_OFFSET UNITYSDK_OFFSET(0x1A59FFE0)
#define MOLEMOLE_UIMAINCITYSIDEBARSTOREDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5A0320)
#define MOLEMOLE_UIMAINCITYSIDEBARSTOREDIALOGPOPWINDOWCONTROLLER_CONTEXT___BASE_APPLYJUMPPARAS_OFFSET UNITYSDK_OFFSET(0x1A5A03E0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCitySidebarStoreDialogPopWindowController_Context_TypeDefinitionIndex = 76709;

	class UIMainCitySidebarStoreDialogPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::MoleMole::UIMainCitySidebarStoreFilterContext* FilterContext; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* PreviewItemList; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* CurrentSelectId; // 0x38
		::MoleMole::UIControllerContextBase* JumpFromContext; // 0x40
		::System::Boolean FromBack; // 0x48
		::System::Byte _padding0[0x7];
		::NDBGKBBPBHK JumpFrom; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSIDEBARSTOREDIALOGPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void ApplyJumpParas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSIDEBARSTOREDIALOGPOPWINDOWCONTROLLER_CONTEXT_APPLYJUMPPARAS_OFFSET))(this);
		}

		::System::Void __base_ApplyJumpParas()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSIDEBARSTOREDIALOGPOPWINDOWCONTROLLER_CONTEXT___BASE_APPLYJUMPPARAS_OFFSET))(this);
		}
	};
}
