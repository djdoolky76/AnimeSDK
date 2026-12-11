#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELATOM_GET_IS4GRID_OFFSET UNITYSDK_OFFSET(0x9B527E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELATOM__CTOR_OFFSET UNITYSDK_OFFSET(0x9B54EF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel_ShovelAtom_TypeDefinitionIndex = 22288;

	class GameplayUtilities_Shovel_ShovelAtom : public ::System::Object
	{
	public:
		::UnityEngine::Rect rect; // 0x10
		::UnityEngine::Vector3 crossingPos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELATOM__CTOR_OFFSET))(this);
		}

		::System::Boolean get_Is4Grid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELATOM_GET_IS4GRID_OFFSET))(this);
		}
	};
}
