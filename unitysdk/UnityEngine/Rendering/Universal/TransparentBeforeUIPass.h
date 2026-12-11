#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/AttachmentDescriptor.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIFeature_CustomCameraSettings; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIFeature_TransparentBeforeUISettings; }
namespace UnityEngine::Rendering::Universal { class TransparentBeforeUIPass_PassData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_CONFIGURE_OFFSET UNITYSDK_OFFSET(0x14E56BD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E54E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14E560E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E54F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_ORTHO_OFFSET UNITYSDK_OFFSET(0x14E55F40)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E564F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E560F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E56250)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TransparentBeforeUIPass_TypeDefinitionIndex = 48002;

	class TransparentBeforeUIPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferStoreAction>* _colorStores; // 0xE0
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* m_ShaderTagIdList; // 0xE8
		::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature_CustomCameraSettings* m_CameraSettings; // 0xF0
		::Il2CppArray<::UnityEngine::Rendering::RenderBufferLoadAction>* _colorLoads; // 0xF8
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0x100
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::AttachmentDescriptor> m_Attachments; // 0x108
		::System::Byte _padding0[0x8];
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x118
		::System::Boolean m_Disposed; // 0x130
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::RenderBufferLoadAction _colorLoad; // 0x134
		::UnityEngine::Rendering::RenderStateBlock m_RenderStateBlock; // 0x138
		::UnityEngine::Rendering::RenderBufferStoreAction _colorStore; // 0x1A4

		::System::Void _ctor(::System::String* F8C2E6536A2758BB, ::UnityEngine::Rendering::Universal::RenderPassEvent B8B1813F1C13E239, ::System::Int32 A0B637322D792280, ::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature_CustomCameraSettings* AAFB8D50D2B7E97E, ::System::UInt32 BF1C172DE4895591)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::System::Int32, ::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature_CustomCameraSettings*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS__CTOR_OFFSET))(this, F8C2E6536A2758BB, B8B1813F1C13E239, A0B637322D792280, AAFB8D50D2B7E97E, BF1C172DE4895591);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_DISPOSE_OFFSET))(this);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::TransparentBeforeUIPass_PassData* AB574096EC6CB492, ::UnityEngine::Vector2Int F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::TransparentBeforeUIPass_PassData*, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_EXECUTE_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492, F0C4195D45FF4AC5);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		static ::UnityEngine::Matrix4x4 Ortho(::System::Single F0C4195D45FF4AC5, ::System::Single F39D0F86C95804DC, ::System::Single A2DFAD35C8E77E5F, ::System::Single E03E519677B20CD7)
		{
			return ((::UnityEngine::Matrix4x4(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_ORTHO_OFFSET))(F0C4195D45FF4AC5, F39D0F86C95804DC, A2DFAD35C8E77E5F, E03E519677B20CD7);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature_TransparentBeforeUISettings* A2EE92131F221271, ::System::Int32 A9B543FB0CE9D405, ::UnityEngine::Rendering::RenderBufferLoadAction B0DFB4757B0B2561, ::UnityEngine::Rendering::RenderBufferStoreAction F76EC65D78997094)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::TransparentBeforeUIFeature_TransparentBeforeUISettings*, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_SETUP_OFFSET))(this, A2EE92131F221271, A9B543FB0CE9D405, B0DFB4757B0B2561, F76EC65D78997094);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Configure(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::RenderTextureDescriptor A02398BCC1B9BD28)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TRANSPARENTBEFOREUIPASS_CONFIGURE_OFFSET))(this, BA7C6ED53DB25D8F, A02398BCC1B9BD28);
		}
	};
}
