#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/GalNPCLocation.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS130_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BF7AE90)
#define MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS130_0__PLAYNPCFADESOUND_B__0_OFFSET UNITYSDK_OFFSET(0x1BF7AEA0)

namespace MoleMole
{
	inline static constexpr unsigned int UIGalgamePageController___c__DisplayClass130_0_TypeDefinitionIndex = 88743;

	class UIGalgamePageController___c__DisplayClass130_0 : public ::System::Object
	{
	public:
		::System::Boolean isDouble; // 0x10
		::System::Boolean fadeIn; // 0x11
		::System::Byte _padding0[0x2];
		::MoleMole::GalGame::GalNPCLocation location; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS130_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayNPCFadeSound_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGALGAMEPAGECONTROLLER___C__DISPLAYCLASS130_0__PLAYNPCFADESOUND_B__0_OFFSET))(this);
		}
	};
}
