#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class PostProcessPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EB0390)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB03D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS___C__EXECUTE_B__84_0_OFFSET UNITYSDK_OFFSET(0x14EB03E0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessPass___c_TypeDefinitionIndex = 48244;

	class PostProcessPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__84_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass___c_TypeDefinitionIndex)->GetStaticField(0x29DD8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PostProcessPass___c_TypeDefinitionIndex)->GetStaticField(0x29DE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__84_0(::UnityEngine::Rendering::Universal::PostProcessPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PostProcessPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS___C__EXECUTE_B__84_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
