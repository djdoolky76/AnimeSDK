#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGamepadNestedListDelegate; }

#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___C__DISPLAYCLASS40_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13F8EE80)
#define MOLEMOLE_UIURBANMAPPAGECONTROLLER___C__DISPLAYCLASS40_0__ONINPUTACTION_B__0_OFFSET UNITYSDK_OFFSET(0x13F8EE90)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapPageController___c__DisplayClass40_0_TypeDefinitionIndex = 64476;

	class UIUrbanMapPageController___c__DisplayClass40_0 : public ::System::Object
	{
	public:
		::MoleMole::MonoGamepadNestedListDelegate* todoNestedListGamepad; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___C__DISPLAYCLASS40_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnInputAction_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTROLLER___C__DISPLAYCLASS40_0__ONINPUTACTION_B__0_OFFSET))(this);
		}
	};
}
