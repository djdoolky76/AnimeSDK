#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int TagGraphCategory_TypeDefinitionIndex = 5151;

	enum class TagGraphCategory : ::System::Int32
	{
		EntityTag = 0,
		Scene = 1,
		InputTag = 2,
		EventID = 3,
		ATLTag = 6666,
		State = 9999,
		Interaction = 10000,
		Behavior = 10001,
		Environment = 10002,
		Result = 10003,
	};
}
