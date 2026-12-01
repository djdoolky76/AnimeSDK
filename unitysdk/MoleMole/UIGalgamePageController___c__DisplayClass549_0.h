#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGalgamePageController; }
namespace System { class Action; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19AF7460)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_0__PLAYNPCFADEOUT_B__3_OFFSET UNITYSDK_OFFSET(0x19AF7470)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass549_0_TypeDefinitionIndex = 88731;

	class UIGalgamePageController___c__DisplayClass549_0 : public ::System::Object
	{
	public:
		::MoleMole::UIGalgamePageController* __4__this; // 0x10
		::System::Action* __9__3; // 0x18
		::System::Int32 idx; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayNPCFadeOut_b__3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS549_0__PLAYNPCFADEOUT_B__3_OFFSET))(this);
		}
	};
}
