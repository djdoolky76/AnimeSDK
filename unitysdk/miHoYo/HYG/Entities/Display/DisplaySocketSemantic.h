#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities::Display
{
	inline static constexpr unsigned int DisplaySocketSemantic_TypeDefinitionIndex = 10753;

	enum class DisplaySocketSemantic : ::System::Int32
	{
		None = 0,
		RackRoot = 1,
		HeadBone = 2,
		FurnitureSocket = 3,
		BoardSocket = 4,
	};
}
