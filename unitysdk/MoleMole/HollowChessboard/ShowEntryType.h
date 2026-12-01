#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int ShowEntryType_TypeDefinitionIndex = 74084;

	enum class ShowEntryType : ::System::Int32
	{
		SecondaryMovie = 3,
		TextureKey = 1,
		AnimID = 0,
		AnimKey = 4,
		MovieKey = 2,
		MovieId = 5,
	};
}
