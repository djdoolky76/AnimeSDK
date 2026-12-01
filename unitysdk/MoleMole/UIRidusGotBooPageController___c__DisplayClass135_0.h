#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS135_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0591B0)
#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS135_0__PREPARESTAGE_B__0_OFFSET UNITYSDK_OFFSET(0x1A0591C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooPageController___c__DisplayClass135_0_TypeDefinitionIndex = 83563;

	class UIRidusGotBooPageController___c__DisplayClass135_0 : public ::System::Object
	{
	public:
		::MoleMole::Battle::Entity* entity; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS135_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _PrepareStage_b__0()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS135_0__PREPARESTAGE_B__0_OFFSET))(this);
		}
	};
}
