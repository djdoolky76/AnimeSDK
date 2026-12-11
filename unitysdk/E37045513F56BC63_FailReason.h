#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int E37045513F56BC63_FailReason_TypeDefinitionIndex = 2921;

enum class E37045513F56BC63_FailReason : ::System::Int32
{
	NullMaterial = 0,
	NotRequired = 1,
	BakeFailed = 2,
	UnsupportedFormat = 3,
	DestinationCreationFailed = 4,
	SubmitFailed = 5,
	CompressionFailed = 6,
	ManagerUnavailable = 7,
	ManagerDestroyed = 8,
	BakeSkipped = 9,
};
