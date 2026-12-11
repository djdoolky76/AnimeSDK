#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkDynamicSequenceType_TypeDefinitionIndex = 55832;

enum class AkDynamicSequenceType : ::System::Int32
{
	DynamicSequenceType_SampleAccurate = 0,
	DynamicSequenceType_NormalTransition = 1,
	DynamicSequenceType_Last = 2,
};
