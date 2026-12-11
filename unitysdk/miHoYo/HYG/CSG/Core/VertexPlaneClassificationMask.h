#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::CSG::Core
{
	inline static constexpr unsigned int VertexPlaneClassificationMask_TypeDefinitionIndex = 25400;

	enum class VertexPlaneClassificationMask : ::System::Int32
	{
		On = 1,
		Front = 2,
		Back = 4,
	};
}
