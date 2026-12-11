#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::CSG::Core
{
	inline static constexpr unsigned int Vertex_AttributesMask_TypeDefinitionIndex = 4766;

	enum class Vertex_AttributesMask : ::System::UInt16
	{
		None = 0,
		Normal = 1,
		Tangent = 2,
		Color = 4,
		UV = 8,
		UV1 = 16,
		UV2 = 32,
		UV3 = 64,
		All = 65535,
		Default = 13,
	};
}
