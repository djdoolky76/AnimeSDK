#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class DepthOnlyPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D64510)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D64550)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS___C__RENDER_B__18_0_OFFSET UNITYSDK_OFFSET(0x14D64560)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DepthOnlyPass___c_TypeDefinitionIndex = 47448;

	class DepthOnlyPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__18_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DepthOnlyPass___c_TypeDefinitionIndex)->GetStaticField(0x290B8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DepthOnlyPass___c_TypeDefinitionIndex)->GetStaticField(0x290C0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__18_0(::UnityEngine::Rendering::Universal::Internal::DepthOnlyPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::DepthOnlyPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DEPTHONLYPASS___C__RENDER_B__18_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
