#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SpecialMoveQueryType_TypeDefinitionIndex = 7157;

	enum class SpecialMoveQueryType : ::System::Int32
	{
		CheckInputIsTurnAround = 0,
		CheckInputDuaringTimeOk = 1,
		CheckInputFastDuaringTimeOk = 2,
		CheckInputIsForward = 3,
		CheckInputIsLeft = 4,
		CheckInputIsBackLeft = 5,
		CheckInputIsRight = 6,
		CheckInputIsBackRight = 7,
		CheckRawInputIsForward = 8,
		CheckRawInputIsLeft = 9,
		CheckRawInputIsRight = 10,
		CheckRawInputIsBackward = 11,
		CheckTpsRotateCanTransit = 12,
		GetRealTpsRotateStart = 13,
		CheckTpsInputIsLeft = 14,
		CheckTpsInputIsBackLeft = 15,
		CheckTpsInputIsRight = 16,
		CheckTpsInputIsBackRight = 17,
		CheckTpsInputToLeft = 18,
		CheckTpsInputToRight = 19,
		CheckTpsInputToForward = 20,
		CheckTpsInputToBackward = 21,
		IsFlyBorder = 22,
		IsFlying = 23,
		HasFlyPoint = 24,
		CanCross = 25,
		CanTurnInPlace = 26,
		CheckIsTurnLeft = 27,
		CheckIsTurnRight = 28,
		CheckNotInTask = 29,
		CheckIsPushable = 30,
		CheckIsBrushForward = 31,
		CheckIsBrushBackward = 32,
		CheckisBrushLeft = 33,
		CheckIsBrushRight = 34,
		CheckIsBrushBackLeft = 35,
		CheckIsBrushBackRight = 36,
		CheckLongTimeRawToLeft = 37,
		CheckLongTimeRawRoRight = 38,
		CheckLongTimeRawToForward = 39,
		CheckLongTimeRawToBackward = 40,
		CheckLerpMoving = 41,
	};
}
