#pragma once
#include "unitysdk/unitysdk.h"

namespace Newtonsoft::Json::Linq
{
	inline static constexpr unsigned int DuplicatePropertyNameHandling_TypeDefinitionIndex = 55488;

	enum class DuplicatePropertyNameHandling : ::System::Int32
	{
		Replace = 0,
		Ignore = 1,
		Error = 2,
	};
}
