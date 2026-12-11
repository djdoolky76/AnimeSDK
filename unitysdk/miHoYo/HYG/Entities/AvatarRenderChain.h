#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int AvatarRenderChain_TypeDefinitionIndex = 21845;

	enum class AvatarRenderChain : ::System::Int32
	{
		Legacy = 0,
		AvatarRender = 1,
	};
}
