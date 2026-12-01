#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NDDAFHCLKCM_TypeDefinitionIndex = 47687;

enum class NDDAFHCLKCM : ::System::Int32
{
	Pending = 3,
	CameraUnavailable = 1,
	Missed = 4,
	OutsideViewport = 2,
	None = 0,
	Tracking = 5,
};
