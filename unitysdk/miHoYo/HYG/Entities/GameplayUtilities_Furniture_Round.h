#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FURNITURE_ROUND__CTOR_OFFSET UNITYSDK_OFFSET(0x998DF00)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Furniture_Round_TypeDefinitionIndex = 22130;

	struct alignas(4) GameplayUtilities_Furniture_Round
	{
		::UnityEngine::Vector2 RoundCenter; // 0x10
		::System::Single RoundRadius; // 0x18

		::System::Void _ctor(::UnityEngine::Vector2 EA22924C70403BEB, ::System::Single AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_FURNITURE_ROUND__CTOR_OFFSET))(this, EA22924C70403BEB, AE218F7B6DB3A24C);
		}
	};
}
