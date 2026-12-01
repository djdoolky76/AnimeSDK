#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/RenderPassEvent.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/CameraData.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/PostCullRenderingData.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CURVYPROPUPDATEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x20019D20)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CURVYPROPUPDATEPASS_HASANYWORK_OFFSET UNITYSDK_OFFSET(0x20019C50)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CURVYPROPUPDATEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x20019BC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CURVYPROPUPDATEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x20019B30)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CurvyPropUpdatePass_TypeDefinitionIndex = 27546;

	class CurvyPropUpdatePass : public ::UnityEngine::NAPRenderPipeline0::ScriptableRenderPass
	{
	public:
		static ::System::Func_1<::System::Boolean>** StaticGet_CurvyHasWork()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CurvyPropUpdatePass_TypeDefinitionIndex)->GetStaticField(0x24E40);
		}
		static ::System::Action_1<::UnityEngine::Rendering::CommandBuffer*>** StaticGet_Dispatch()
		{
			return (::System::Action_1<::UnityEngine::Rendering::CommandBuffer*>**)Il2CppClass::FromTypeDefinitionIndex(CurvyPropUpdatePass_TypeDefinitionIndex)->GetStaticField(0x24E48);
		}
		static ::System::Action_1<::UnityEngine::Rendering::CommandBuffer*>** StaticGet_TweenDispatch()
		{
			return (::System::Action_1<::UnityEngine::Rendering::CommandBuffer*>**)Il2CppClass::FromTypeDefinitionIndex(CurvyPropUpdatePass_TypeDefinitionIndex)->GetStaticField(0x24E50);
		}
		static ::System::Func_1<::System::Boolean>** StaticGet_TweenHasWork()
		{
			return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CurvyPropUpdatePass_TypeDefinitionIndex)->GetStaticField(0x24E58);
		}
		::System::Boolean m_Active; // 0xA8

		::System::Void _ctor(::System::String* profilerTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::NAPRenderPipeline0::RenderPassEvent>* renderPassEventsConfig)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::NAPRenderPipeline0::RenderPassEvent>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CURVYPROPUPDATEPASS__CTOR_OFFSET))(this, profilerTag, renderPassEventsConfig);
		}

		::System::Boolean Setup(::UnityEngine::NAPRenderPipeline0::CameraData& cameraData, ::System::Boolean isPreviewOrUIOrReflectionCamera)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::CameraData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CURVYPROPUPDATEPASS_SETUP_OFFSET))(this, cameraData, isPreviewOrUIOrReflectionCamera);
		}

		static ::System::Boolean HasAnyWork()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CURVYPROPUPDATEPASS_HASANYWORK_OFFSET))();
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext& context, ::UnityEngine::NAPRenderPipeline0::RenderingData& renderingData, ::UnityEngine::NAPRenderPipeline0::PostCullRenderingData& postCullRenderingData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::NAPRenderPipeline0::RenderingData&, ::UnityEngine::NAPRenderPipeline0::PostCullRenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CURVYPROPUPDATEPASS_EXECUTE_OFFSET))(this, context, renderingData, postCullRenderingData);
		}
	};
}
