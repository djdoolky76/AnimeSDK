#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int JODOAEMBPLN_TypeDefinitionIndex = 35641;

enum class JODOAEMBPLN : ::System::Int32
{
	None = 0,
	SendOnBeforePropertyChange = 4,
	SkipSameValueCheckAfterDirtyButBeforeChange = 32,
	SendEventOncePerFrame = 16,
	IgnoreSameValue = 2,
	SendOldValue = 8,
};
