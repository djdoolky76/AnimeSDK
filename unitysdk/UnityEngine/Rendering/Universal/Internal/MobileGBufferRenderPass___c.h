#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferRenderPass_RenderPassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E01570)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E015B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS___C__RECORDRENDERPASS_B__21_0_OFFSET UNITYSDK_OFFSET(0x14E015C0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileGBufferRenderPass___c_TypeDefinitionIndex = 47812;

	class MobileGBufferRenderPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__21_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferRenderPass___c_TypeDefinitionIndex)->GetStaticField(0x296F0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MobileGBufferRenderPass___c_TypeDefinitionIndex)->GetStaticField(0x296F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderPass_b__21_0(::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MobileGBufferRenderPass_RenderPassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS___C__RECORDRENDERPASS_B__21_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
