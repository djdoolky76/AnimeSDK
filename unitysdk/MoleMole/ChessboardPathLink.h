#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int ChessboardPathLink_TypeDefinitionIndex = 50449;

	enum class ChessboardPathLink : ::System::Int32
	{
		TBLR = 0,
		BR = 6,
		R = 12,
		TB = 2,
		B = 14,
		TR = 4,
		LR = 1,
		L = 11,
		Empty = 15,
		RTB = 10,
		TLR = 7,
		TL = 3,
		BLR = 8,
		LTB = 9,
		BL = 5,
		T = 13,
	};
}
