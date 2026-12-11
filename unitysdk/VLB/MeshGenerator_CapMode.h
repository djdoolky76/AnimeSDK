#pragma once
#include "unitysdk/unitysdk.h"

namespace VLB
{
	inline static constexpr unsigned int MeshGenerator_CapMode_TypeDefinitionIndex = 59062;

	enum class MeshGenerator_CapMode : ::System::Int32
	{
		None = 0,
		OneVertexPerCap_1Cap = 1,
		OneVertexPerCap_2Caps = 2,
		SpecificVerticesPerCap_1Cap = 3,
		SpecificVerticesPerCap_2Caps = 4,
	};
}
