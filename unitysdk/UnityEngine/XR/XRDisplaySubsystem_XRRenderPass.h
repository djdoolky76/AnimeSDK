#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine::XR
{
	inline static constexpr unsigned int XRDisplaySubsystem_XRRenderPass_TypeDefinitionIndex = 61286;

	struct alignas(4) XRDisplaySubsystem_XRRenderPass
	{
		::System::IntPtr displaySubsystemInstance; // 0x10
		::System::Int32 renderPassIndex; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::RenderTargetIdentifier renderTarget; // 0x20
		::UnityEngine::RenderTextureDescriptor renderTargetDesc; // 0x50
		::System::Boolean hasMotionVectorPass; // 0x84
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::RenderTargetIdentifier motionVectorRenderTarget; // 0x88
		::UnityEngine::RenderTextureDescriptor motionVectorRenderTargetDesc; // 0xB8
		::System::Boolean shouldFillOutDepth; // 0xEC
		::System::Byte _padding2[0x3];
		::System::Int32 cullingPassIndex; // 0xF0
		::System::Byte _padding3[0x4];
		::System::IntPtr foveatedRenderingInfo; // 0xF8
	};
}
