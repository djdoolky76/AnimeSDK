#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int BuffEffectInfo_DetailOneofCase_TypeDefinitionIndex = 38749;

	enum class BuffEffectInfo_DetailOneofCase : ::System::Int32
	{
		None = 0,
		EnforcedChoppingTree = 1000,
		EforcedMining = 1001,
		ExhaustiveDrop = 1002,
		ConsumeStackOnEffectTriggered = 1003,
		AddBuffOnStackCountChanged = 1004,
	};
}
