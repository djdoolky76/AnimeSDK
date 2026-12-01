#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class Tweener; }
namespace MoleMole { class UIMissionTipsRowWidgetController; }
namespace System { class Action; }

#define MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS145_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7969F0)
#define MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS145_0__PLAYLAYOUTFADEIN_B__0_OFFSET UNITYSDK_OFFSET(0x1C796A00)
#define MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS145_0__PLAYLAYOUTFADEIN_B__1_OFFSET UNITYSDK_OFFSET(0x1C796A50)
#define MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS145_0__PLAYLAYOUTFADEIN_B__2_OFFSET UNITYSDK_OFFSET(0x1C796AA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMissionTipsRowWidgetController___c__DisplayClass145_0_TypeDefinitionIndex = 44478;

	class UIMissionTipsRowWidgetController___c__DisplayClass145_0 : public ::System::Object
	{
	public:
		::MoleMole::UIMissionTipsRowWidgetController* __4__this; // 0x10
		::DG::Tweening::Tweener* tweener; // 0x18
		::System::Action* callback; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS145_0__CTOR_OFFSET))(this);
		}

		::System::Single _PlayLayoutFadeIn_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS145_0__PLAYLAYOUTFADEIN_B__0_OFFSET))(this);
		}

		::System::Void _PlayLayoutFadeIn_b__1(::System::Single t)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS145_0__PLAYLAYOUTFADEIN_B__1_OFFSET))(this, t);
		}

		::System::Void _PlayLayoutFadeIn_b__2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMISSIONTIPSROWWIDGETCONTROLLER___C__DISPLAYCLASS145_0__PLAYLAYOUTFADEIN_B__2_OFFSET))(this);
		}
	};
}
