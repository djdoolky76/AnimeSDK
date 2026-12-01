#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EViewObjectMetaFlags_TypeDefinitionIndex = 70673;

	enum class EViewObjectMetaFlags : ::System::Int32
	{
		HasEntity = 4,
		IsGroup = 2,
		IsMember = 1,
		None = 0,
	};
}
