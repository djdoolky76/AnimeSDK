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
namespace UnityEngine::Rendering::Universal { class DebugHandler_DrawFunction; }
namespace UnityEngine::Rendering::Universal::Internal { class DrawObjectsPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D7E3A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7E3E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS___C__EXECUTEPASS_B__15_0_OFFSET UNITYSDK_OFFSET(0x14D7E3F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS___C__RENDER_B__17_0_OFFSET UNITYSDK_OFFSET(0x14D7E4E0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int DrawObjectsPass___c_TypeDefinitionIndex = 47524;

	class DrawObjectsPass___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DrawObjectsPass___c_TypeDefinitionIndex)->GetStaticField(0x29370, 2);
		}
		static ::UnityEngine::Rendering::Universal::DebugHandler_DrawFunction** StaticGet___9__15_0()
		{
			return (::UnityEngine::Rendering::Universal::DebugHandler_DrawFunction**)Il2CppClass::FromTypeDefinitionIndex(DrawObjectsPass___c_TypeDefinitionIndex)->GetStaticField(0x29378, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__17_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DrawObjectsPass___c_TypeDefinitionIndex)->GetStaticField(0x29380, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _ExecutePass_b__15_0(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::Universal::RenderingData& AB86B43DFE29D347, ::UnityEngine::Rendering::DrawingSettings& A3CF73833B3A3454, ::UnityEngine::Rendering::FilteringSettings& A7158B0B6B000AB4, ::UnityEngine::Rendering::RenderStateBlock& BC6AA962AADE2B47)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::DrawingSettings&, ::UnityEngine::Rendering::FilteringSettings&, ::UnityEngine::Rendering::RenderStateBlock&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS___C__EXECUTEPASS_B__15_0_OFFSET))(this, B3A520062982CAA4, AB86B43DFE29D347, A3CF73833B3A3454, A7158B0B6B000AB4, BC6AA962AADE2B47);
		}

		::System::Void _Render_b__17_0(::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::DrawObjectsPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_DRAWOBJECTSPASS___C__RENDER_B__17_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
