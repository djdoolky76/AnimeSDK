#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/RenderQueueRange.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/LayerMask.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class DepthNormalOnlyPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14E86C90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E86BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GETGRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x14E86240)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_DEPTHHANDLE_OFFSET UNITYSDK_OFFSET(0x14E86B80)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_ENABLERENDERINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14E85EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_NORMALHANDLE_OFFSET UNITYSDK_OFFSET(0x14E86B90)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_RENDERINGLAYERSHANDLE_OFFSET UNITYSDK_OFFSET(0x14E871E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_SHADERTAGIDS_OFFSET UNITYSDK_OFFSET(0x14E86F50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_ONCAMERACLEANUP_OFFSET UNITYSDK_OFFSET(0x14E85EF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_ONCAMERASETUP_OFFSET UNITYSDK_OFFSET(0x14E85FB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E862B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14E862E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14E871F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E85ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_DEPTHHANDLE_OFFSET UNITYSDK_OFFSET(0x14E85FA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_ENABLERENDERINGLAYERS_OFFSET UNITYSDK_OFFSET(0x14E87060)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_NORMALHANDLE_OFFSET UNITYSDK_OFFSET(0x14E86230)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_RENDERINGLAYERSHANDLE_OFFSET UNITYSDK_OFFSET(0x14E85EC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_SHADERTAGIDS_OFFSET UNITYSDK_OFFSET(0x14E871D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E87070)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E86F60)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DepthNormalOnlyPass_TypeDefinitionIndex = 48166;

	class DepthNormalOnlyPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>** StaticGet_k_ColorAttachment1()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RTHandle*>**)Il2CppClass::FromTypeDefinitionIndex(DepthNormalOnlyPass_TypeDefinitionIndex)->GetStaticField(0x298F8, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>** StaticGet_k_DepthNormals()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>**)Il2CppClass::FromTypeDefinitionIndex(DepthNormalOnlyPass_TypeDefinitionIndex)->GetStaticField(0x29900, 2);
		}
		static ::Il2CppArray<::UnityEngine::Rendering::RTHandle*>** StaticGet_k_ColorAttachment2()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::RTHandle*>**)Il2CppClass::FromTypeDefinitionIndex(DepthNormalOnlyPass_TypeDefinitionIndex)->GetStaticField(0x29908, 2);
		}
		::UnityEngine::Rendering::RTHandle* _renderingLayersHandle_k__BackingField; // 0xE0
		::UnityEngine::Rendering::RTHandle* _normalHandle_k__BackingField; // 0xE8
		::UnityEngine::Rendering::RTHandle* _depthHandle_k__BackingField; // 0xF0
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* _shaderTagIds_k__BackingField; // 0xF8
		::UnityEngine::Rendering::Universal::Internal::DepthNormalOnlyPass_PassData* m_PassData; // 0x100
		::UnityEngine::Rendering::FilteringSettings m_FilteringSettings; // 0x108
		::System::Boolean _enableRenderingLayers_k__BackingField; // 0x120

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08, ::UnityEngine::Rendering::RenderQueueRange E0A82D32A7B08DF9, ::UnityEngine::LayerMask A0B637322D792280)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent, ::UnityEngine::Rendering::RenderQueueRange, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS__CTOR_OFFSET))(this, E69733F733EB6B08, E0A82D32A7B08DF9, A0B637322D792280);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS__CCTOR_OFFSET))();
		}

		::System::Boolean get_enableRenderingLayers()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_ENABLERENDERINGLAYERS_OFFSET))(this);
		}

		::System::Void set_renderingLayersHandle(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_RENDERINGLAYERSHANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Setup(::UnityEngine::Rendering::RTHandle* F5600D2108A1910F, ::UnityEngine::Rendering::RTHandle* FAA80E73C80D4A38)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SETUP_OFFSET))(this, F5600D2108A1910F, FAA80E73C80D4A38);
		}

		::System::Void OnCameraCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_ONCAMERACLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void set_depthHandle(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_DEPTHHANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnCameraSetup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_ONCAMERASETUP_OFFSET))(this, BA7C6ED53DB25D8F, EF964BCCCCCC3214);
		}

		::System::Void set_normalHandle(::UnityEngine::Rendering::RTHandle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_NORMALHANDLE_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat()
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GETGRAPHICSFORMAT_OFFSET))();
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& E54C32291DA66713, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& AAB5582DC64BF623, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, E54C32291DA66713, AAB5582DC64BF623, EF964BCCCCCC3214);
		}

		::UnityEngine::Rendering::RTHandle* get_depthHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_DEPTHHANDLE_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* get_normalHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_NORMALHANDLE_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* get_shaderTagIds()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_SHADERTAGIDS_OFFSET))(this);
		}

		::System::Void set_enableRenderingLayers(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_ENABLERENDERINGLAYERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_shaderTagIds(::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::ShaderTagId>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SET_SHADERTAGIDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void ExecutePass(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::Internal::DepthNormalOnlyPass_PassData* AB574096EC6CB492, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::Internal::DepthNormalOnlyPass_PassData*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_EXECUTEPASS_OFFSET))(EFF8DE3240CAF48C, AB574096EC6CB492, EF964BCCCCCC3214);
		}

		::UnityEngine::Rendering::RTHandle* get_renderingLayersHandle()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_GET_RENDERINGLAYERSHANDLE_OFFSET))(this);
		}

		::System::Void Setup_1(::UnityEngine::Rendering::RTHandle* F5600D2108A1910F, ::UnityEngine::Rendering::RTHandle* FAA80E73C80D4A38, ::UnityEngine::Rendering::RTHandle* E668C45F416E0CFE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHNORMALONLYPASS_SETUP_1_OFFSET))(this, F5600D2108A1910F, FAA80E73C80D4A38, E668C45F416E0CFE);
		}
	};
}
