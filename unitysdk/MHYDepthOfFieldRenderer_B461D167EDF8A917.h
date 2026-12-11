#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }

inline static constexpr unsigned int MHYDepthOfFieldRenderer_B461D167EDF8A917_TypeDefinitionIndex = 47995;

struct alignas(8) MHYDepthOfFieldRenderer_B461D167EDF8A917
{
	::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A; // 0x10
	::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2; // 0x18
	::UnityEngine::RenderTextureDescriptor A96988F693127627; // 0x38
};
