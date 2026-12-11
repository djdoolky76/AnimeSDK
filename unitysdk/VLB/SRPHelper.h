#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/VLB/RenderPipeline.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class Camera; }

#define VLB_SRPHELPER_COMPUTERENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x153632A0)
#define VLB_SRPHELPER_GET_PROJECTRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x15358D20)
#define VLB_SRPHELPER_GET_RENDERPIPELINESCRIPTINGDEFINESYMBOLASSTRING_OFFSET UNITYSDK_OFFSET(0x15363440)
#define VLB_SRPHELPER_ISUSINGCUSTOMRENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x1534B250)
#define VLB_SRPHELPER_REGISTERONBEGINCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x1534F7C0)
#define VLB_SRPHELPER_UNREGISTERONBEGINCAMERARENDERING_OFFSET UNITYSDK_OFFSET(0x15353EE0)

namespace VLB
{
	inline static constexpr unsigned int SRPHelper_TypeDefinitionIndex = 59087;

	class SRPHelper : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_m_IsRenderPipelineCached()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(SRPHelper_TypeDefinitionIndex)->GetStaticField(0xD09C, 1);
		}
		static ::VLB::RenderPipeline* StaticGet_m_RenderPipelineCached()
		{
			return (::VLB::RenderPipeline*)Il2CppClass::FromTypeDefinitionIndex(SRPHelper_TypeDefinitionIndex)->GetStaticField(0xD0A0, 1);
		}

		static ::System::Boolean IsUsingCustomRenderPipeline()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + VLB_SRPHELPER_ISUSINGCUSTOMRENDERPIPELINE_OFFSET))();
		}

		static ::VLB::RenderPipeline ComputeRenderPipeline()
		{
			return ((::VLB::RenderPipeline(*)())((::PBYTE)hIl2Cpp + VLB_SRPHELPER_COMPUTERENDERPIPELINE_OFFSET))();
		}

		static ::System::Void UnregisterOnBeginCameraRendering(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + VLB_SRPHELPER_UNREGISTERONBEGINCAMERARENDERING_OFFSET))(BF13A1A710717AD3);
		}

		static ::System::String* get_renderPipelineScriptingDefineSymbolAsString()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + VLB_SRPHELPER_GET_RENDERPIPELINESCRIPTINGDEFINESYMBOLASSTRING_OFFSET))();
		}

		static ::VLB::RenderPipeline get_projectRenderPipeline()
		{
			return ((::VLB::RenderPipeline(*)())((::PBYTE)hIl2Cpp + VLB_SRPHELPER_GET_PROJECTRENDERPIPELINE_OFFSET))();
		}

		static ::System::Void RegisterOnBeginCameraRendering(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>* BF13A1A710717AD3)
		{
			return ((::System::Void(*)(::System::Action_2<::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*>*))((::PBYTE)hIl2Cpp + VLB_SRPHELPER_REGISTERONBEGINCAMERARENDERING_OFFSET))(BF13A1A710717AD3);
		}
	};
}
