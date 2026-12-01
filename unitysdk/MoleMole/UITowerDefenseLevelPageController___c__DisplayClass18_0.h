#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JNHKEENAHLC;
namespace MoleMole { class UITowerDefenseLevelPageController; }

#define MOLEMOLE_UITOWERDEFENSELEVELPAGECONTROLLER___C__DISPLAYCLASS18_0__CTOR_OFFSET UNITYSDK_OFFSET(0x172DFBA0)
#define MOLEMOLE_UITOWERDEFENSELEVELPAGECONTROLLER___C__DISPLAYCLASS18_0__REFRESHSPECIALICON_B__0_OFFSET UNITYSDK_OFFSET(0x172DFBB0)

namespace MoleMole
{
	inline static constexpr unsigned int UITowerDefenseLevelPageController___c__DisplayClass18_0_TypeDefinitionIndex = 42674;

	class UITowerDefenseLevelPageController___c__DisplayClass18_0 : public ::System::Object
	{
	public:
		::JNHKEENAHLC* viewData; // 0x10
		::MoleMole::UITowerDefenseLevelPageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOWERDEFENSELEVELPAGECONTROLLER___C__DISPLAYCLASS18_0__CTOR_OFFSET))(this);
		}

		::System::Void _RefreshSpecialIcon_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UITOWERDEFENSELEVELPAGECONTROLLER___C__DISPLAYCLASS18_0__REFRESHSPECIALICON_B__0_OFFSET))(this);
		}
	};
}
