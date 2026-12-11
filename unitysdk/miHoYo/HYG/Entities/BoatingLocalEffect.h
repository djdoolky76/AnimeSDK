#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BoatingLocalEffect_TypeDefinitionIndex = 1131;

	enum class BoatingLocalEffect : ::System::Int32
	{
		BlackScreenPlaying = 0,
		IntimacyLoadingPageOpened = 1,
		BoatCameraPushed = 2,
		LightHouseCameraPushed = 3,
		ImpressionCameraPushed = 4,
		ImpressionDialogOpened = 5,
		SystemUiHidden = 6,
		StayHudOpened = 7,
		LiftUpInteractionAdded = 8,
		BoardingBgmPlaying = 9,
		ImpressionBgmPlaying = 10,
		StayBgmPlaying = 11,
		PlayerAFollowBlocked = 12,
		PlayerBFollowBlocked = 13,
	};
}
