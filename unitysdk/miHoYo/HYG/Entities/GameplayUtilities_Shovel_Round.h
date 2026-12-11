#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_ROUND__CTOR_OFFSET UNITYSDK_OFFSET(0x9B677D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel_Round_TypeDefinitionIndex = 22295;

	struct alignas(4) GameplayUtilities_Shovel_Round
	{
		::UnityEngine::Vector2 RoundCenter; // 0x10
		::System::Single RoundRadius; // 0x18

		::System::Void _ctor(::UnityEngine::Vector2 EA22924C70403BEB, ::System::Single AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_ROUND__CTOR_OFFSET))(this, EA22924C70403BEB, AE218F7B6DB3A24C);
		}
	};
}
