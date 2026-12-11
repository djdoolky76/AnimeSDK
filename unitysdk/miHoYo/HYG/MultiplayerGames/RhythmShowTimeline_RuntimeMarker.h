#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::MultiplayerGames { class GameActionBase; }

#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RUNTIMEMARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD3D4A30)

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int RhythmShowTimeline_RuntimeMarker_TypeDefinitionIndex = 18317;

	class RhythmShowTimeline_RuntimeMarker : public ::System::Object
	{
	public:
		::miHoYo::HYG::MultiplayerGames::GameActionBase* action; // 0x10
		::System::Single position; // 0x18
		::System::Int32 id; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RUNTIMEMARKER__CTOR_OFFSET))(this);
		}
	};
}
