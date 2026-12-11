#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal::Internal { class FinalBlitPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D2F910)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D2F930)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS___C__RENDER_B__14_0_OFFSET UNITYSDK_OFFSET(0x14D2F940)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int FinalBlitPass___c_TypeDefinitionIndex = 47265;

	class FinalBlitPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FinalBlitPass___c_TypeDefinitionIndex)->GetStaticField(0x29280, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__14_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FinalBlitPass___c_TypeDefinitionIndex)->GetStaticField(0x29288, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__14_0(::UnityEngine::Rendering::Universal::Internal::FinalBlitPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::FinalBlitPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_FINALBLITPASS___C__RENDER_B__14_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
