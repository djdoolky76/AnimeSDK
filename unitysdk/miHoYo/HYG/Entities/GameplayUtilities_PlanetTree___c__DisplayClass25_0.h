#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace miHoYo::HYG::Entities { class EICPlanetTree; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B1CF60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS25_0__ONLUCAACTIVATECLICK_B__0_OFFSET UNITYSDK_OFFSET(0x9B27750)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass25_0_TypeDefinitionIndex = 22255;

	class GameplayUtilities_PlanetTree___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::EICPlanetTree* pt; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnLucaActivateClick_b__0(::miHoYo::HYG::ATL::ATLEndInfo A196CEEDD1D3220D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS25_0__ONLUCAACTIVATECLICK_B__0_OFFSET))(this, A196CEEDD1D3220D);
		}
	};
}
