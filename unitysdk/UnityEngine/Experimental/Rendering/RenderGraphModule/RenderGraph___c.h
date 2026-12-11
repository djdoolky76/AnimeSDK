#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph_ProfilingScopePassData; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH___C__BEGINPROFILINGSAMPLER_B__91_0_OFFSET UNITYSDK_OFFSET(0x14CE3820)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CE37D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE3810)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH___C__ENDPROFILINGSAMPLER_B__92_0_OFFSET UNITYSDK_OFFSET(0x14CE3890)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraph___c_TypeDefinitionIndex = 54434;

	class RenderGraph___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__92_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph___c_TypeDefinitionIndex)->GetStaticField(0x28228, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph___c_TypeDefinitionIndex)->GetStaticField(0x28230, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__91_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(RenderGraph___c_TypeDefinitionIndex)->GetStaticField(0x28238, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH___C__CTOR_OFFSET))(this);
		}

		::System::Void _BeginProfilingSampler_b__91_0(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_ProfilingScopePassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_ProfilingScopePassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH___C__BEGINPROFILINGSAMPLER_B__91_0_OFFSET))(this, AB86B43DFE29D347, B3A520062982CAA4);
		}

		::System::Void _EndProfilingSampler_b__92_0(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_ProfilingScopePassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph_ProfilingScopePassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH___C__ENDPROFILINGSAMPLER_B__92_0_OFFSET))(this, AB86B43DFE29D347, B3A520062982CAA4);
		}
	};
}
