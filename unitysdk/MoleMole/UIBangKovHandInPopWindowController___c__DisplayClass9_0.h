#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
namespace MoleMole { class UIBangKovHandInPopWindowController; }

#define MOLEMOLE_UIBANGKOVHANDINPOPWINDOWCONTROLLER___C__DISPLAYCLASS9_0__APPLYBANGKOVITEMINFOTOWISHLIST_B__0_OFFSET UNITYSDK_OFFSET(0x1A9DC3E0)
#define MOLEMOLE_UIBANGKOVHANDINPOPWINDOWCONTROLLER___C__DISPLAYCLASS9_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A9DC3D0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangKovHandInPopWindowController___c__DisplayClass9_0_TypeDefinitionIndex = 96290;

	class UIBangKovHandInPopWindowController___c__DisplayClass9_0 : public ::System::Object
	{
	public:
		::MoleMole::UIBangKovHandInPopWindowController* __4__this; // 0x10
		::System::Int32 id; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVHANDINPOPWINDOWCONTROLLER___C__DISPLAYCLASS9_0__CTOR_OFFSET))(this);
		}

		::System::Void _ApplyBangkovItemInfoToWishList_b__0(::FNNGPGNPAME* ctrl)
		{
			return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVHANDINPOPWINDOWCONTROLLER___C__DISPLAYCLASS9_0__APPLYBANGKOVITEMINFOTOWISHLIST_B__0_OFFSET))(this, ctrl);
		}
	};
}
