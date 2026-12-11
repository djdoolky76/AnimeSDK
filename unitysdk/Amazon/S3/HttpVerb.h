#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::S3
{
	inline static constexpr unsigned int HttpVerb_TypeDefinitionIndex = 53143;

	enum class HttpVerb : ::System::Int32
	{
		GET = 0,
		HEAD = 1,
		PUT = 2,
		DELETE = 3,
	};
}
