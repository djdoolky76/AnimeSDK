#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_KINEMATICMOVE_STARTMOVEBYVELOCITY_OFFSET UNITYSDK_OFFSET(0x9A2C200)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_KINEMATICMOVE_STARTMOVE_OFFSET UNITYSDK_OFFSET(0x9A2BFD0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_KINEMATICMOVE_STOPMOVE_OFFSET UNITYSDK_OFFSET(0x9A2C410)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_KinematicMove_TypeDefinitionIndex = 22221;

	class GameplayUtilities_KinematicMove : public ::System::Object
	{
	public:
		static ::System::Void StartMove(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F117D6EABE60D695)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_KINEMATICMOVE_STARTMOVE_OFFSET))(B57A48BA7F25F541, EB43923D60F530A4, F117D6EABE60D695);
		}

		static ::System::Void StartMoveByVelocity(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541, ::UnityEngine::Vector3 B0529A9733BFF886)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_KINEMATICMOVE_STARTMOVEBYVELOCITY_OFFSET))(B57A48BA7F25F541, B0529A9733BFF886);
		}

		static ::System::Void StopMove(::miHoYo::HYG::Entities::Entity B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_KINEMATICMOVE_STOPMOVE_OFFSET))(B57A48BA7F25F541);
		}
	};
}
