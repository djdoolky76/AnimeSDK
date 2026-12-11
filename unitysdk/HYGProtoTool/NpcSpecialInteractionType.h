#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcSpecialInteractionType_TypeDefinitionIndex = 37495;

	enum class NpcSpecialInteractionType : ::System::Int32
	{
		NpcSpecialInterationTypeNone = 0,
		NpcSpecialInterationTypeRandomGift = 1,
		NpcSpecialInterationTypeHatMerchant = 2,
		NpcSpecialInterationTypeInsectFight = 3,
		NpcSpecialInterationTypeDispatch = 4,
		NpcSpecialInterationTypeAttraction = 5,
		NpcSpecialInterationTypeQuiz = 6,
		NpcSpecialInterationTypeGem = 7,
		NpcSpecialInterationTypeQte = 8,
	};
}
