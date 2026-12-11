#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AD8102FECF04E144_PhotoSessionEndReason_TypeDefinitionIndex = 15137;

enum class AD8102FECF04E144_PhotoSessionEndReason : ::System::Int32
{
	None = 0,
	UserClosed = 1,
	AuthorityLost = 2,
	EntityEnded = 3,
	SettleTimeout = 4,
	CameraRequestRejected = 5,
	CameraStackCleared = 6,
	CameraPoppedExternally = 7,
	CameraTakenOverByOtherState = 8,
	CameraStateTagRemoved = 9,
};
