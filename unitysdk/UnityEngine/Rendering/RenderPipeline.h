#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class RenderPipelineGlobalSettings; }

#define UNITYENGINE_RENDERING_RENDERPIPELINE_BEGINCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x15065ED0)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_BEGINCONTEXTRENDERING_OFFSET UNITYSDK_OFFSET(0x15065DC0)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x15065EA0)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15065DB0)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_ENDCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x15065C10)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_ENDCONTEXTRENDERING_OFFSET UNITYSDK_OFFSET(0x15065CD0)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_GET_DEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x15065C00)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x15065F90)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALRENDER_OFFSET UNITYSDK_OFFSET(0x15066010)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_RENDER_1_OFFSET UNITYSDK_OFFSET(0x15065FB0)
#define UNITYENGINE_RENDERING_RENDERPIPELINE_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x15066000)
#define UNITYENGINE_RENDERING_RENDERPIPELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x15065FA0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RenderPipeline_TypeDefinitionIndex = 52325;

	class RenderPipeline : public ::System::Object
	{
	public:
		::System::Boolean _disposed_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::RenderPipelineGlobalSettings* get_defaultSettings()
		{
			return ((::UnityEngine::Rendering::RenderPipelineGlobalSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_GET_DEFAULTSETTINGS_OFFSET))(this);
		}

		static ::System::Void EndCameraRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_ENDCAMERARENDERING_OFFSET))(EFF8DE3240CAF48C, F5E5245F24835D14);
		}

		static ::System::Void EndContextRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_ENDCONTEXTRENDERING_OFFSET))(EFF8DE3240CAF48C, A2F764148F2EE2D6);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::Void BeginContextRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_BEGINCONTEXTRENDERING_OFFSET))(EFF8DE3240CAF48C, A2F764148F2EE2D6);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_DISPOSE_1_OFFSET))(this);
		}

		static ::System::Void BeginCameraRendering(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_BEGINCAMERARENDERING_OFFSET))(EFF8DE3240CAF48C, F5E5245F24835D14);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_GET_DISPOSED_OFFSET))(this);
		}

		::System::Void Render_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_RENDER_1_OFFSET))(this, EFF8DE3240CAF48C, A2F764148F2EE2D6);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InternalRender(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>* A2F764148F2EE2D6)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::System::Collections::Generic::List_1<::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERPIPELINE_INTERNALRENDER_OFFSET))(this, EFF8DE3240CAF48C, A2F764148F2EE2D6);
		}
	};
}
