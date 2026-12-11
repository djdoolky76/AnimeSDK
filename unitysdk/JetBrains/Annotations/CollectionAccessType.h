#pragma once
#include "unitysdk/unitysdk.h"

namespace JetBrains::Annotations
{
	inline static constexpr unsigned int CollectionAccessType_TypeDefinitionIndex = 52349;

	enum class CollectionAccessType : ::System::Int32
	{
		None = 0,
		Read = 1,
		ModifyExistingContent = 2,
		UpdatedContent = 6,
	};
}
