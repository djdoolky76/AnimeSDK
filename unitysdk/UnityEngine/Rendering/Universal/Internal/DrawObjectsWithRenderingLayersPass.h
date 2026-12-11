#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/DrawObjectsPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/URPProfileId.h"
#include "unitysdk/UnityEngine/Rendering/RenderQueueRange.h"
#include "unitysdk/UnityEngine/Rendering/StencilState.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSWITHRENDERINGLAYERSPASS_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x14E41730)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSWITHRENDERINGLAYERSPASS_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0x14E41AD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSWITHRENDERINGLAYERSPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E41AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSWITHRENDERINGLAYERSPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E419F0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DrawObjectsWithRenderingLayersPass_TypeDefinitionIndex = 47959;

	class DrawObjectsWithRenderingLayersPass : public ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass
	{
	public:
		::Il2CppArray<::UnityEngine::Rendering::RTHandle*>* m_ColorTargetIndentifiers; // 0x188
		::UnityEngine::Rendering::RTHandle* m_DepthTargetIndentifiers; // 0x190

		::System::Void _ctor(::UnityEngine::Rendering::Universal::URPProfileId F8C2E6536A2758BB, ::System::Boolean B022044654C27E89, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::RenderQueueRange E0A82D32A7B08DF9, ::UnityEngine::LayerMask A0B637322D792280, ::UnityEngine::Rendering::StencilState A2160BDAD856B009, ::System::Int32 FC953C26661680CF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::URPProfileId, ::System::Boolean, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::RenderQueueRange, ::UnityEngine::LayerMask, ::UnityEngine::Rendering::StencilState, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSWITHRENDERINGLAYERSPASS__CTOR_OFFSET))(this, F8C2E6536A2758BB, B022044654C27E89, E69733F733EB6B08, E0A82D32A7B08DF9, A0B637322D792280, A2160BDAD856B009, FC953C26661680CF);
		}

		::System::Void Configure(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A02398BCC1B9BD28)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSWITHRENDERINGLAYERSPASS_CONFIGURE_OFFSET))(this, BA7C6ED53DB25D8F, A02398BCC1B9BD28);
		}

		::System::Void OnExecute(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSWITHRENDERINGLAYERSPASS_ONEXECUTE_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void Setup(::UnityEngine::Rendering::RTHandle* B2EDAEF001241B6C, ::UnityEngine::Rendering::RTHandle* B4F62CE18DF0F6F1, ::UnityEngine::Rendering::RTHandle* B60BB8F443433448)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSWITHRENDERINGLAYERSPASS_SETUP_OFFSET))(this, B2EDAEF001241B6C, B4F62CE18DF0F6F1, B60BB8F443433448);
		}
	};
}
