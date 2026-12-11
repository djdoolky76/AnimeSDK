#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldPlayerConnectStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_World_WorldSeasonBriefInfo.h"

namespace miHoYo::HYG { class GameWorld; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_GETACTIVEWORLDCALENDARSEASON_OFFSET UNITYSDK_OFFSET(0x9B9B650)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_GETCURRENTWORLDID_OFFSET UNITYSDK_OFFSET(0x9B9B520)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_GETLATESTWORLDCALENDARSEASON_OFFSET UNITYSDK_OFFSET(0x9B9B960)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_GETWORLDCALENDARSEASON_OFFSET UNITYSDK_OFFSET(0x9B9B880)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_ISPUBLICWORLD_OFFSET UNITYSDK_OFFSET(0x9B9B1F0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_ISSELFORPUBLICWORLD_OFFSET UNITYSDK_OFFSET(0x9B9B330)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_ISSELFWORLD_OFFSET UNITYSDK_OFFSET(0x9B9B060)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_ISWORLDOWNERCONNECTSTATUSMATCH_OFFSET UNITYSDK_OFFSET(0x9B9B3D0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_TRYMARKACTIVEWORLDCALENDARTRANSITION_OFFSET UNITYSDK_OFFSET(0x9B9BB90)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_TRYMARKLATESTWORLDCALENDARTRANSITION_OFFSET UNITYSDK_OFFSET(0x9B9BDC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_TRYMARKWORLDCALENDARTRANSITION_OFFSET UNITYSDK_OFFSET(0x9B9BCD0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_World_TypeDefinitionIndex = 22345;

	class GameplayUtilities_World : public ::System::Object
	{
	public:
		static ::System::Boolean IsSelfWorld()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_ISSELFWORLD_OFFSET))();
		}

		static ::System::Boolean IsPublicWorld()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_ISPUBLICWORLD_OFFSET))();
		}

		static ::System::Boolean IsSelfOrPublicWorld()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_ISSELFORPUBLICWORLD_OFFSET))();
		}

		static ::System::Boolean IsWorldOwnerConnectStatusMatch(::Proto::WorldPlayerConnectStatus B46646D8E3EC8786)
		{
			return ((::System::Boolean(*)(::Proto::WorldPlayerConnectStatus))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_ISWORLDOWNERCONNECTSTATUSMATCH_OFFSET))(B46646D8E3EC8786);
		}

		static ::System::UInt64 GetCurrentWorldId()
		{
			return ((::System::UInt64(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_GETCURRENTWORLDID_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::GameplayUtilities_World_WorldSeasonBriefInfo GetActiveWorldCalendarSeason()
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_World_WorldSeasonBriefInfo(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_GETACTIVEWORLDCALENDARSEASON_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::GameplayUtilities_World_WorldSeasonBriefInfo GetLatestWorldCalendarSeason()
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_World_WorldSeasonBriefInfo(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_GETLATESTWORLDCALENDARSEASON_OFFSET))();
		}

		static ::System::Boolean TryMarkActiveWorldCalendarTransition()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_TRYMARKACTIVEWORLDCALENDARTRANSITION_OFFSET))();
		}

		static ::System::Boolean TryMarkLatestWorldCalendarTransition()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_TRYMARKLATESTWORLDCALENDARTRANSITION_OFFSET))();
		}

		static ::miHoYo::HYG::Entities::GameplayUtilities_World_WorldSeasonBriefInfo GetWorldCalendarSeason(::miHoYo::HYG::GameWorld* FA30CB9475971A48)
		{
			return ((::miHoYo::HYG::Entities::GameplayUtilities_World_WorldSeasonBriefInfo(*)(::miHoYo::HYG::GameWorld*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_GETWORLDCALENDARSEASON_OFFSET))(FA30CB9475971A48);
		}

		static ::System::Boolean TryMarkWorldCalendarTransition(::miHoYo::HYG::GameWorld* FA30CB9475971A48)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameWorld*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WORLD_TRYMARKWORLDCALENDARTRANSITION_OFFSET))(FA30CB9475971A48);
		}
	};
}
