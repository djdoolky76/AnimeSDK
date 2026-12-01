#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigChessboardCameraMoveNode_ChessboardCameraMoveType_TypeDefinitionIndex = 61787;

	enum class ConfigChessboardCameraMoveNode_ChessboardCameraMoveType : ::System::Int32
	{
		MoveToPlayer = 7,
		PredefinedAnim = 5,
		StretchToPresetBound = 10,
		Stretch = 4,
		WorkLast = 2,
		MoveToCenter = 6,
		MoveToStart = 0,
		RelativePosition = 8,
		WorkFirst = 1,
		DesignatedSpot = 3,
		StretchBackWards = 9,
	};
}
