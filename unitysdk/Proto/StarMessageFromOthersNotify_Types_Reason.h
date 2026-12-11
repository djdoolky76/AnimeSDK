#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageFromOthersNotify_Types_Reason_TypeDefinitionIndex = 33379;

	enum class StarMessageFromOthersNotify_Types_Reason : ::System::Int32
	{
		Pull = 0,
		Reply = 1,
		Remove = 2,
		Change = 3,
	};
}
