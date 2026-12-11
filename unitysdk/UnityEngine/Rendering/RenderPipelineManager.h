#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class ScriptableObject; }
namespace UnityEngine::Rendering { class RenderPipeline; }
namespace UnityEngine::Rendering { class RenderPipelineAsset; }

#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ADD_BEGINCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x150798C0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ADD_ENDCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x150796F0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_BEGINCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x15065F40)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_BEGINCONTEXTRENDERING_OFFSET UNITYSDK_OFFSET(0x15065E00)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_CLEANUPRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x1502D240)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DORENDERLOOP_INTERNAL_OFFSET UNITYSDK_OFFSET(0x15079AB0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ENDCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x15065C80)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ENDCONTEXTRENDERING_OFFSET UNITYSDK_OFFSET(0x15065D10)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GETCURRENTPIPELINEASSETTYPE_OFFSET UNITYSDK_OFFSET(0x15079610)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GET_CURRENTPIPELINE_OFFSET UNITYSDK_OFFSET(0x15079980)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_HANDLERENDERPIPELINECHANGE_OFFSET UNITYSDK_OFFSET(0x15079870)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ISPIPELINEREQUIRECREATION_OFFSET UNITYSDK_OFFSET(0x15079480)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ONACTIVERENDERPIPELINEASSETCHANGED_OFFSET UNITYSDK_OFFSET(0x15079640)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ONACTIVERENDERPIPELINETYPECHANGED_OFFSET UNITYSDK_OFFSET(0x150799B0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_PREPARERENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x1502D560)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_REMOVE_BEGINCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x150799F0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_REMOVE_ENDCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x150797B0)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_SET_CURRENTPIPELINE_OFFSET UNITYSDK_OFFSET(0x15079410)
#define UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x15079560)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderPipelineManager_TypeDefinitionIndex = 52518;

	class RenderPipelineManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Camera*>** StaticGet_s_Cameras()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAEC0, 2);
		}
		static ::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>** StaticGet_beginCameraRendering()
		{
			return (::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAEC8, 2);
		}
		static ::System::Action_2<::UnityEngine::Rendering::RenderPipelineAsset*, ::UnityEngine::Rendering::RenderPipelineAsset*>** StaticGet_activeRenderPipelineAssetChanged()
		{
			return (::System::Action_2<::UnityEngine::Rendering::RenderPipelineAsset*, ::UnityEngine::Rendering::RenderPipelineAsset*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAED0, 2);
		}
		static ::UnityEngine::Rendering::RenderPipelineAsset** StaticGet_s_CurrentPipelineAsset()
		{
			return (::UnityEngine::Rendering::RenderPipelineAsset**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAED8, 2);
		}
		static ::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*>** StaticGet_beginContextRendering()
		{
			return (::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAEE0, 2);
		}
		static ::System::Action** StaticGet_activeRenderPipelineDisposed()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAEE8, 2);
		}
		static ::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>** StaticGet_endCameraRendering()
		{
			return (::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAEF0, 2);
		}
		static ::System::String** StaticGet_s_CurrentPipelineType()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAEF8, 2);
		}
		static ::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*>** StaticGet_beginFrameRendering()
		{
			return (::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAF00, 2);
		}
		static ::System::Action** StaticGet_activeRenderPipelineTypeChanged()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAF08, 2);
		}
		static ::System::Action** StaticGet_activeRenderPipelineCreated()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAF10, 2);
		}
		static ::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*>** StaticGet_endContextRendering()
		{
			return (::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAF18, 2);
		}
		static ::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*>** StaticGet_endFrameRendering()
		{
			return (::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*>**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAF20, 2);
		}
		static ::UnityEngine::Rendering::RenderPipeline** StaticGet_s_CurrentPipeline()
		{
			return (::UnityEngine::Rendering::RenderPipeline**)Il2CppClass::FromTypeDefinitionIndex(RenderPipelineManager_TypeDefinitionIndex)->GetStaticField(0xAF28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER__CCTOR_OFFSET))();
		}

		static ::System::Void EndContextRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ENDCONTEXTRENDERING_OFFSET))(EFF8DE3240CAF48C, A2F764148F2EE2D6);
		}

		static ::System::Void EndCameraRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ENDCAMERARENDERING_OFFSET))(EFF8DE3240CAF48C, F5E5245F24835D14);
		}

		static ::System::Void BeginContextRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_BEGINCONTEXTRENDERING_OFFSET))(EFF8DE3240CAF48C, A2F764148F2EE2D6);
		}

		static ::System::Void CleanupRenderPipeline()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_CLEANUPRENDERPIPELINE_OFFSET))();
		}

		static ::System::Boolean IsPipelineRequireCreation()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ISPIPELINEREQUIRECREATION_OFFSET))();
		}

		static ::System::Void BeginCameraRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_BEGINCAMERARENDERING_OFFSET))(EFF8DE3240CAF48C, F5E5245F24835D14);
		}

		static ::System::String* GetCurrentPipelineAssetType()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GETCURRENTPIPELINEASSETTYPE_OFFSET))();
		}

		static ::System::Void OnActiveRenderPipelineAssetChanged(::UnityEngine::ScriptableObject* F4191CE07968336A, ::UnityEngine::ScriptableObject* F057CEE851D2D769)
		{
			return ((::System::Void(*)(::UnityEngine::ScriptableObject*, ::UnityEngine::ScriptableObject*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ONACTIVERENDERPIPELINEASSETCHANGED_OFFSET))(F4191CE07968336A, F057CEE851D2D769);
		}

		static ::System::Void add_endCameraRendering(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ADD_ENDCAMERARENDERING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void remove_endCameraRendering(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_REMOVE_ENDCAMERARENDERING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void HandleRenderPipelineChange(::UnityEngine::Rendering::RenderPipelineAsset* AAC715D197DDA70E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::RenderPipelineAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_HANDLERENDERPIPELINECHANGE_OFFSET))(AAC715D197DDA70E);
		}

		static ::System::Void add_beginCameraRendering(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ADD_BEGINCAMERARENDERING_OFFSET))(E195662459BB85EA);
		}

		static ::UnityEngine::Rendering::RenderPipeline* get_currentPipeline()
		{
			return ((::UnityEngine::Rendering::RenderPipeline*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_GET_CURRENTPIPELINE_OFFSET))();
		}

		static ::System::Void set_currentPipeline(::UnityEngine::Rendering::RenderPipeline* E195662459BB85EA)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::RenderPipeline*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_SET_CURRENTPIPELINE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void PrepareRenderPipeline(::UnityEngine::Rendering::RenderPipelineAsset* AAC715D197DDA70E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::RenderPipelineAsset*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_PREPARERENDERPIPELINE_OFFSET))(AAC715D197DDA70E);
		}

		static ::System::Void OnActiveRenderPipelineTypeChanged()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_ONACTIVERENDERPIPELINETYPECHANGED_OFFSET))();
		}

		static ::System::Void remove_beginCameraRendering(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_REMOVE_BEGINCAMERARENDERING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void DoRenderLoop_Internal(::UnityEngine::Rendering::RenderPipelineAsset* E43B9CA011EC6330, ::System::IntPtr F5B04EDAB204ED15, ::UnityEngine::Object* A4EC9EA692B9D58C)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::RenderPipelineAsset*, ::System::IntPtr, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINEMANAGER_DORENDERLOOP_INTERNAL_OFFSET))(E43B9CA011EC6330, F5B04EDAB204ED15, A4EC9EA692B9D58C);
		}
	};
}
