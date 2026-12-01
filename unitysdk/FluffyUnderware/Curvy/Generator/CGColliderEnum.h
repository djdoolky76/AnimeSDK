#pragma once
#include "unitysdk/unitysdk.h"

namespace FluffyUnderware::Curvy::Generator
{
	inline static constexpr unsigned int CGColliderEnum_TypeDefinitionIndex = 38368;

	enum class CGColliderEnum : ::System::Int32
	{
		Sphere = 3,
		None = 0,
		Box = 2,
		Capsule = 4,
		Mesh = 1,
	};
}
