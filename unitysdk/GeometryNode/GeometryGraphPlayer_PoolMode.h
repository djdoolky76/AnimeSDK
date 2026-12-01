#pragma once
#include "unitysdk/unitysdk.h"

namespace GeometryNode
{
	inline static constexpr unsigned int GeometryGraphPlayer_PoolMode_TypeDefinitionIndex = 100029;

	enum class GeometryGraphPlayer_PoolMode : ::System::Int32
	{
		None = 0,
		Single = 1,
		Multi = 2,
		External = 3,
	};
}
