#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::S3
{
	inline static constexpr unsigned int S3MetadataDirective_TypeDefinitionIndex = 53357;

	enum class S3MetadataDirective : ::System::Int32
	{
		COPY = 0,
		REPLACE = 1,
	};
}
