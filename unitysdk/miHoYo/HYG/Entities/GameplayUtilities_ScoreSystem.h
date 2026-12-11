#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCORESYSTEM_GETSYSTEMSCOREMAXLEVEL_OFFSET UNITYSDK_OFFSET(0x9965AE0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCORESYSTEM_SCORESYSTEMLEVELAUTHTIME_OFFSET UNITYSDK_OFFSET(0x9965C20)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_ScoreSystem_TypeDefinitionIndex = 22111;

	class GameplayUtilities_ScoreSystem : public ::System::Object
	{
	public:
		static ::System::Int32 GetSystemScoreMaxLevel(::System::UInt32 A2D060C0CDA8C15D)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCORESYSTEM_GETSYSTEMSCOREMAXLEVEL_OFFSET))(A2D060C0CDA8C15D);
		}

		static ::System::UInt64 ScoreSystemLevelAuthTime(::System::Int32 A2D060C0CDA8C15D, ::System::UInt32 FA16A60531B2FF62)
		{
			return ((::System::UInt64(*)(::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SCORESYSTEM_SCORESYSTEMLEVELAUTHTIME_OFFSET))(A2D060C0CDA8C15D, FA16A60531B2FF62);
		}
	};
}
