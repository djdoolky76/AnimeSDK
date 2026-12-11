#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine::Timeline { class ParticleControlPlayable; }

inline static constexpr unsigned int E16C2E3CC6660404_FAEA344662870EDC_TypeDefinitionIndex = 9163;

struct alignas(8) E16C2E3CC6660404_FAEA344662870EDC
{
	::UnityEngine::Playables::Playable E24F2F5AE57FDDE6; // 0x10
	::UnityEngine::Timeline::ParticleControlPlayable* F1970784717457B3; // 0x20
	::UnityEngine::ParticleSystem* EC9BF4AA89882A26; // 0x28
};
