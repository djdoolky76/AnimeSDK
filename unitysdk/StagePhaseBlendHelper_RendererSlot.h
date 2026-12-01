#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Renderer; }

inline static constexpr unsigned int StagePhaseBlendHelper_RendererSlot_TypeDefinitionIndex = 27638;

struct alignas(8) StagePhaseBlendHelper_RendererSlot
{
	::UnityEngine::Renderer* Renderer; // 0x10
	::System::Int32 SlotIndex; // 0x18
};
