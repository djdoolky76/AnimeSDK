#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LayerBatch__renderTargetIds_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LayerBatch__renderTargetUsed_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightStats.h"
#include "unitysdk/UnityEngine/Rendering/SortingLayerRange.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERBATCH_GETRTID_OFFSET UNITYSDK_OFFSET(0x14D7E650)
#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERBATCH_INITRTIDS_OFFSET UNITYSDK_OFFSET(0x14D7E710)
#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERBATCH_RELEASERT_OFFSET UNITYSDK_OFFSET(0x14D7E900)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LayerBatch_TypeDefinitionIndex = 47528;

	struct alignas(4) LayerBatch
	{
		::System::Int32 startLayerID; // 0x10
		::System::Int32 endLayerValue; // 0x14
		::UnityEngine::Rendering::SortingLayerRange layerRange; // 0x18
		::UnityEngine::Rendering::Universal::LightStats lightStats; // 0x1C
		::UnityEngine::Rendering::Universal::LayerBatch__renderTargetIds_e__FixedBuffer renderTargetIds; // 0x30
		::UnityEngine::Rendering::Universal::LayerBatch__renderTargetUsed_e__FixedBuffer renderTargetUsed; // 0x40

		::UnityEngine::Rendering::RenderTargetIdentifier GetRTId(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A647DED12DEDADCB, ::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERBATCH_GETRTID_OFFSET))(this, BA7C6ED53DB25D8F, A647DED12DEDADCB, A49D34EC4D431153);
		}

		::System::Void InitRTIds(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERBATCH_INITRTIDS_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void ReleaseRT(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERBATCH_RELEASERT_OFFSET))(this, BA7C6ED53DB25D8F);
		}
	};
}
