#pragma once
#include "unitysdk/unitysdk.h"

namespace ChocDino::UIFX
{
	inline static constexpr unsigned int VertexModifierSource_TypeDefinitionIndex = 57839;

	enum class VertexModifierSource : ::System::Int32
	{
		Transform = 0,
		Vertex = 1,
		TranformAndVertex = 2,
	};
}
