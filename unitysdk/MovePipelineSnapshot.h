#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MovePipelineInput.h"
#include "unitysdk/MovePipelineKind.h"
#include "unitysdk/System/ValueType.h"

inline static constexpr unsigned int MovePipelineSnapshot_TypeDefinitionIndex = 20009;

struct alignas(4) MovePipelineSnapshot
{
	::MovePipelineInput input; // 0x10
	::MovePipelineKind kind; // 0x1C
};
