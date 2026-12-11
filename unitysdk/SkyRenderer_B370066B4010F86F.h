#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering { class CommandBuffer; }

inline static constexpr unsigned int SkyRenderer_B370066B4010F86F_TypeDefinitionIndex = 47947;

struct alignas(8) SkyRenderer_B370066B4010F86F
{
	::UnityEngine::ComputeShader* AFAB7DA9A6CCE15A; // 0x10
	::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F; // 0x18
};
