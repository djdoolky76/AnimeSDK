#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation
{
	inline static constexpr unsigned int BundleLocation_TypeDefinitionIndex = 8639;

	enum class BundleLocation : ::System::Byte
	{
		Persistent = 0,
		NotExists = 2,
		InBuild = 1,
	};
}
