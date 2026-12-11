#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishedNotify_Types_Reason_TypeDefinitionIndex = 32880;

	enum class StarMessagePublishedNotify_Types_Reason : ::System::Int32
	{
		New = 0,
		Remove = 1,
	};
}
