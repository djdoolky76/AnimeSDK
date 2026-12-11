#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Experimental::Rendering::Universal { class RenderObjectsPass_PassData; }
namespace UnityEngine::Rendering::Universal { class DebugHandler_DrawFunction; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14F15D60)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14F15D80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS___C__EXECUTE_B__52_0_OFFSET UNITYSDK_OFFSET(0x14F15D90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS___C__RECORDRENDERGRAPH_B__54_0_OFFSET UNITYSDK_OFFSET(0x14F15E80)

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjectsPass___c_TypeDefinitionIndex = 48458;

	class RenderObjectsPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::Universal::DebugHandler_DrawFunction** StaticGet___9__52_0()
		{
			return (::UnityEngine::Rendering::Universal::DebugHandler_DrawFunction**)Il2CppClass::FromTypeDefinitionIndex(RenderObjectsPass___c_TypeDefinitionIndex)->GetStaticField(0x29FF8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RenderObjectsPass___c_TypeDefinitionIndex)->GetStaticField(0x2A000, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__54_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(RenderObjectsPass___c_TypeDefinitionIndex)->GetStaticField(0x2A008, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Execute_b__52_0(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::Universal::RenderingData& AB86B43DFE29D347, ::UnityEngine::Rendering::DrawingSettings& A3CF73833B3A3454, ::UnityEngine::Rendering::FilteringSettings& A7158B0B6B000AB4, ::UnityEngine::Rendering::RenderStateBlock& BC6AA962AADE2B47)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::DrawingSettings&, ::UnityEngine::Rendering::FilteringSettings&, ::UnityEngine::Rendering::RenderStateBlock&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS___C__EXECUTE_B__52_0_OFFSET))(this, B3A520062982CAA4, AB86B43DFE29D347, A3CF73833B3A3454, A7158B0B6B000AB4, BC6AA962AADE2B47);
		}

		::System::Void _RecordRenderGraph_b__54_0(::UnityEngine::Experimental::Rendering::Universal::RenderObjectsPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B6B1EF9EE184DA03)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::Universal::RenderObjectsPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTSPASS___C__RECORDRENDERGRAPH_B__54_0_OFFSET))(this, AB86B43DFE29D347, B6B1EF9EE184DA03);
		}
	};
}
