#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

class MHYBloomRenderer;
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

inline static constexpr unsigned int MHYBloomRenderer_FC80EE3655D9D7D2_TypeDefinitionIndex = 48186;

struct alignas(8) MHYBloomRenderer_FC80EE3655D9D7D2
{
	::MHYBloomRenderer* BC616BB28EA26010; // 0x10
	::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB; // 0x18
	::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2; // 0x20
	::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A; // 0x40
	::UnityEngine::RenderTextureDescriptor A96988F693127627; // 0x48
	::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB; // 0x7C
	::System::Int32 A53B2715F005D930; // 0xB0
	::System::Int32 B4F1A61C947FEC2E; // 0xB4
	::System::Boolean F6C3D56214D433DF; // 0xB8
};
