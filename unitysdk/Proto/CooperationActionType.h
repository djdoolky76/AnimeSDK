#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CooperationActionType_TypeDefinitionIndex = 33633;

	enum class CooperationActionType : ::System::Int32
	{
		None = 0,
		SendFlower = 1,
		SendGift = 2,
		SendRedEnvelope = 3,
		ExchangeLuckyBag = 4,
	};
}
