#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class ClearTargetsPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EF0470)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF0490)
#define UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS___C__RENDER_B__2_0_OFFSET UNITYSDK_OFFSET(0x14EF04A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ClearTargetsPass___c_TypeDefinitionIndex = 48359;

	class ClearTargetsPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__2_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ClearTargetsPass___c_TypeDefinitionIndex)->GetStaticField(0x2A010, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClearTargetsPass___c_TypeDefinitionIndex)->GetStaticField(0x2A018, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__2_0(::UnityEngine::Rendering::Universal::ClearTargetsPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ClearTargetsPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CLEARTARGETSPASS___C__RENDER_B__2_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
