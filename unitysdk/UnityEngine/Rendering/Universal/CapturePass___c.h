#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class CapturePass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_CAPTUREPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F16FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAPTUREPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14F17030)
#define UNITYENGINE_RENDERING_UNIVERSAL_CAPTUREPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET UNITYSDK_OFFSET(0x14F17040)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int CapturePass___c_TypeDefinitionIndex = 48461;

	class CapturePass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__6_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CapturePass___c_TypeDefinitionIndex)->GetStaticField(0x29E90, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CapturePass___c_TypeDefinitionIndex)->GetStaticField(0x29E98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAPTUREPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAPTUREPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _RecordRenderGraph_b__6_0(::UnityEngine::Rendering::Universal::CapturePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CapturePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_CAPTUREPASS___C__RECORDRENDERGRAPH_B__6_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
