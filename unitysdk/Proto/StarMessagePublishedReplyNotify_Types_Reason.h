#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishedReplyNotify_Types_Reason_TypeDefinitionIndex = 28675;

	enum class StarMessagePublishedReplyNotify_Types_Reason : ::System::Int32
	{
		New = 0,
		Change = 1,
		Remove = 2,
	};
}
