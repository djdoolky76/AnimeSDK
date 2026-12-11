#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QQSHAKE_DOSHAKEBYID_OFFSET UNITYSDK_OFFSET(0x9B2F7E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_QQShake_TypeDefinitionIndex = 22269;

	class GameplayUtilities_QQShake : public ::System::Object
	{
	public:
		static ::System::Void DoShakeByID(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 A8CE2D483FAC09FF, ::System::Boolean A3D6638F1079ED64)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_QQSHAKE_DOSHAKEBYID_OFFSET))(EE32B1CCBFAD5A5B, A8CE2D483FAC09FF, A3D6638F1079ED64);
		}
	};
}
