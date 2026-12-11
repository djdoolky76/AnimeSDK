#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int FF4A6C0B12563254_FailReason_TypeDefinitionIndex = 820;

enum class FF4A6C0B12563254_FailReason : ::System::Int32
{
	NullSource = 0,
	QueueFull = 1,
	SourceAlignmentFailed = 2,
	DestinationCreationFailed = 3,
	SubmitFailed = 4,
	CompressionFailed = 5,
};
