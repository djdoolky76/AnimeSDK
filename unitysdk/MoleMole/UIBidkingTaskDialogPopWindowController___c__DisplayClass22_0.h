#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBidkingTaskDialogPopWindowController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF3FE70)
#define MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__ONCLAIMALLCLICK_B__0_OFFSET UNITYSDK_OFFSET(0x1BF3FE80)
#define MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__ONCLAIMALLCLICK_B__2_OFFSET UNITYSDK_OFFSET(0x1BF3FEB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidkingTaskDialogPopWindowController___c__DisplayClass22_0_TypeDefinitionIndex = 86108;

	class UIBidkingTaskDialogPopWindowController___c__DisplayClass22_0 : public ::System::Object
	{
	public:
		::MoleMole::UIBidkingTaskDialogPopWindowController* __4__this; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* claimableIds; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnClaimAllClick_b__0(::System::Int32 id)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__ONCLAIMALLCLICK_B__0_OFFSET))(this, id);
		}

		::System::Void _OnClaimAllClick_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS22_0__ONCLAIMALLCLICK_B__2_OFFSET))(this);
		}
	};
}
