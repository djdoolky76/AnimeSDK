#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_1__CTOR_OFFSET UNITYSDK_OFFSET(0x19415410)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_1__PLAYNPCFADEACTIONS_B__4_OFFSET UNITYSDK_OFFSET(0x19415420)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass552_1_TypeDefinitionIndex = 88756;

	template <typename T>
	class UIGalgamePageController___c__DisplayClass552_1 : public ::System::Object
	{
	public:
		::System::Object* CS___8__locals1; // 0x10
		::System::Action* __9__4; // 0x18
		::System::Int32 idx; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_1__CTOR_OFFSET))(this);
		}

		::System::Void _PlayNPCFadeActions_b__4()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS552_1__PLAYNPCFADEACTIONS_B__4_OFFSET))(this);
		}
	};
}
