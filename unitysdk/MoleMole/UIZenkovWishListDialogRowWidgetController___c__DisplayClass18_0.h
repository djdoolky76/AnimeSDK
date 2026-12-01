#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
namespace MoleMole { class UIZenkovWishListDialogRowWidgetController; }

#define MOLEMOLE_UIZENKOVWISHLISTDIALOGROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1B7E00)
#define MOLEMOLE_UIZENKOVWISHLISTDIALOGROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__REFRESHCONTENT_B__0_OFFSET UNITYSDK_OFFSET(0x1B1B7E10)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovWishListDialogRowWidgetController___c__DisplayClass18_0_TypeDefinitionIndex = 48438;

	class UIZenkovWishListDialogRowWidgetController___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovWishListDialogRowWidgetController* __4__this; // 0x10
		::System::Int32 itemId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWISHLISTDIALOGROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshContent_b__0(::FNNGPGNPAME* _)
		{
			return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVWISHLISTDIALOGROWWIDGETCONTROLLER___C__DISPLAYCLASS18_0__REFRESHCONTENT_B__0_OFFSET))(this, _);
		}
	};
}
