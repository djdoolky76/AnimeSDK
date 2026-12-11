#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int FavoriteOperationState_TypeDefinitionIndex = 9618;

	enum class FavoriteOperationState : ::System::Int32
	{
		None = 0,
		Favoriting = 1,
		Unfavoriting = 2,
	};
}
