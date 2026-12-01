#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IFDDMGPEDFA;
namespace MoleMole { class UIMonsterFantasyBossCultivationPageController; }

#define MOLEMOLE_UIMONSTERFANTASYBOSSCULTIVATIONPAGECONTROLLER___C__DISPLAYCLASS40_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1A5B1230)
#define MOLEMOLE_UIMONSTERFANTASYBOSSCULTIVATIONPAGECONTROLLER___C__DISPLAYCLASS40_0__ONUIOPEN_B__3_OFFSET UNITYSDK_OFFSET(0x1A5B1240)

namespace MoleMole
{
	inline static constexpr unsigned int UIMonsterFantasyBossCultivationPageController___c__DisplayClass40_0_TypeDefinitionIndex = 45281;

	class UIMonsterFantasyBossCultivationPageController___c__DisplayClass40_0 : public ::System::Object
	{
	public:
		::MoleMole::UIMonsterFantasyBossCultivationPageController* __4__this; // 0x10
		::System::Int32 i; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERFANTASYBOSSCULTIVATIONPAGECONTROLLER___C__DISPLAYCLASS40_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _OnUIOpen_b__3(::IFDDMGPEDFA* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::IFDDMGPEDFA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMONSTERFANTASYBOSSCULTIVATIONPAGECONTROLLER___C__DISPLAYCLASS40_0__ONUIOPEN_B__3_OFFSET))(this, x);
		}
	};
}
