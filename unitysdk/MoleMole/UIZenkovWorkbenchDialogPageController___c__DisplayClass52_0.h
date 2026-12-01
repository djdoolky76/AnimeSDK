#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace MoleMole { class UIZenkovWorkbenchDialogPageController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZENKOVWORKBENCHDIALOGPAGECONTROLLER___C__DISPLAYCLASS52_0__CTOR_OFFSET UNITYSDK_OFFSET(0x10D17640)
#define MOLEMOLE_UIZENKOVWORKBENCHDIALOGPAGECONTROLLER___C__DISPLAYCLASS52_0__ONCREATEVIEW_B__5_OFFSET UNITYSDK_OFFSET(0x10D17650)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWorkbenchDialogPageController___c__DisplayClass52_0_TypeDefinitionIndex = 40857;

	class UIZenkovWorkbenchDialogPageController___c__DisplayClass52_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* gatherItems; // 0x10
		::MoleMole::UIZenkovWorkbenchDialogPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHDIALOGPAGECONTROLLER___C__DISPLAYCLASS52_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnCreateView_b__5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWORKBENCHDIALOGPAGECONTROLLER___C__DISPLAYCLASS52_0__ONCREATEVIEW_B__5_OFFSET))(this);
		}
	};
}
