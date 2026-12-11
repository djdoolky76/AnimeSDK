#pragma once
#include "unitysdk/unitysdk.h"

namespace System::Reflection
{
	inline static constexpr unsigned int ResourceLocation_TypeDefinitionIndex = 42264;

	enum class ResourceLocation : ::System::Int32
	{
		ContainedInAnotherAssembly = 2,
		ContainedInManifestFile = 4,
		Embedded = 1,
	};
}
