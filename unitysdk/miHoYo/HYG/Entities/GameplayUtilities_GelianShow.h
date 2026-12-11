#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANSHOW_NOTIFYPLAYERENTER_OFFSET UNITYSDK_OFFSET(0x9A25F80)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANSHOW_NOTIFYPLAYERLEAVE_OFFSET UNITYSDK_OFFSET(0x9A26030)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANSHOW_SETCAMERALOOKATGELIAN_OFFSET UNITYSDK_OFFSET(0x9A25EF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANSHOW_SETGELIANENTITY_OFFSET UNITYSDK_OFFSET(0x9A25E50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_GelianShow_TypeDefinitionIndex = 22216;

	class GameplayUtilities_GelianShow : public ::System::Object
	{
	public:
		static ::System::Void SetGeLianEntity(::miHoYo::HYG::Entities::Entity A316999D2A0D2CF6)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANSHOW_SETGELIANENTITY_OFFSET))(A316999D2A0D2CF6);
		}

		static ::System::Void SetCameraLookatGelian()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANSHOW_SETCAMERALOOKATGELIAN_OFFSET))();
		}

		static ::System::Void NotifyPlayerEnter()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANSHOW_NOTIFYPLAYERENTER_OFFSET))();
		}

		static ::System::Void NotifyPlayerLeave()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_GELIANSHOW_NOTIFYPLAYERLEAVE_OFFSET))();
		}
	};
}
