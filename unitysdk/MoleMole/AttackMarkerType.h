#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int AttackMarkerType_TypeDefinitionIndex = 67737;

	enum class AttackMarkerType : ::System::Int32
	{
		SendAbilityCustomEventMarker = 0,
		MusicBattleHintMarker = 2,
		MusicBattleBonusTimeMarker = 3,
		SendEventToFCMarker = 1,
	};
}
