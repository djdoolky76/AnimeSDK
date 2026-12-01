#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IFDDMGPEDFA;
namespace MoleMole { class UIMonsterFantasyBossInfoPageController; }

#define MOLEMOLE_UIMONSTERFANTASYBOSSINFOPAGECONTROLLER___C__DISPLAYCLASS45_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1B4C6EA0)
#define MOLEMOLE_UIMONSTERFANTASYBOSSINFOPAGECONTROLLER___C__DISPLAYCLASS45_0__ONUIOPEN_B__2_OFFSET UNITYSDK_OFFSET(0x1B4C6EB0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMonsterFantasyBossInfoPageController___c__DisplayClass45_0_TypeDefinitionIndex = 86434;

	class UIMonsterFantasyBossInfoPageController___c__DisplayClass45_0 : public ::System::Object
	{
	public:
		::MoleMole::UIMonsterFantasyBossInfoPageController* __4__this; // 0x10
		::System::Int32 i; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERFANTASYBOSSINFOPAGECONTROLLER___C__DISPLAYCLASS45_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnUIOpen_b__2(::IFDDMGPEDFA* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::IFDDMGPEDFA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERFANTASYBOSSINFOPAGECONTROLLER___C__DISPLAYCLASS45_0__ONUIOPEN_B__2_OFFSET))(this, x);
		}
	};
}
