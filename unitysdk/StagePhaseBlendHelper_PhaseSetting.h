#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }

inline static constexpr unsigned int StagePhaseBlendHelper_PhaseSetting_TypeDefinitionIndex = 27639;

struct alignas(8) StagePhaseBlendHelper_PhaseSetting
{
	::System::String* PhaseName; // 0x10
	::UnityEngine::Vector2 UVOffset; // 0x18
};
