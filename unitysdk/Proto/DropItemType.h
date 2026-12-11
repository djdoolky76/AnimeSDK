#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DropItemType_TypeDefinitionIndex = 33646;

	enum class DropItemType : ::System::Int32
	{
		None = 0,
		NormalDrop = 1,
		FurnitureDecoration = 2,
	};
}
