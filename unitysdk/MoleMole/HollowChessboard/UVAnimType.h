#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int UVAnimType_TypeDefinitionIndex = 48910;

	enum class UVAnimType : ::System::Int32
	{
		Normal = 1,
		FullFillScaleAnim = 0,
		FixAnchorScaleAnim = 2,
	};
}
