#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZKFRIENDMARKETTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1938B300)
#define MOLEMOLE_UIZKFRIENDMARKETTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__ONCLAIMALLCLICK_B__2_OFFSET UNITYSDK_OFFSET(0x1938B310)

namespace MoleMole
{
	inline static constexpr unsigned int UIZKFriendMarketTaskDialogPopWindowController___c__DisplayClass25_0_TypeDefinitionIndex = 65881;

	class UIZKFriendMarketTaskDialogPopWindowController___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* claimableIds; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnClaimAllClick_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZKFRIENDMARKETTASKDIALOGPOPWINDOWCONTROLLER___C__DISPLAYCLASS25_0__ONCLAIMALLCLICK_B__2_OFFSET))(this);
		}
	};
}
