#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"

namespace System { class Action; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS32_0__CTOR_OFFSET UNITYSDK_OFFSET(0x9B1E040)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS32_0__PLAYLUCAFRUITINTERACTPERF_B__0_OFFSET UNITYSDK_OFFSET(0x9B278C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_PlanetTree___c__DisplayClass32_0_TypeDefinitionIndex = 22257;

	class GameplayUtilities_PlanetTree___c__DisplayClass32_0 : public ::System::Object
	{
	public:
		::System::Action* onEnd; // 0x10
		::miHoYo::HYG::Entities::Entity pe; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS32_0__CTOR_OFFSET))(this);
		}

		::System::Void _PlayLucaFruitInteractPerf_b__0(::miHoYo::HYG::ATL::ATLEndInfo A196CEEDD1D3220D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ATL::ATLEndInfo))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PLANETTREE___C__DISPLAYCLASS32_0__PLAYLUCAFRUITINTERACTPERF_B__0_OFFSET))(this, A196CEEDD1D3220D);
		}
	};
}
