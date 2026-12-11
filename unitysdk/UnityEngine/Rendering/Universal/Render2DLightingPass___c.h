#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Rendering::Universal { class DebugHandler_DrawFunction; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E4DB90)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14E4DBD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS___C__RENDER_B__25_0_OFFSET UNITYSDK_OFFSET(0x14E4DBE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Render2DLightingPass___c_TypeDefinitionIndex = 47980;

	class Render2DLightingPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::Universal::DebugHandler_DrawFunction** StaticGet___9__25_0()
		{
			return (::UnityEngine::Rendering::Universal::DebugHandler_DrawFunction**)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass___c_TypeDefinitionIndex)->GetStaticField(0x299F0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Render2DLightingPass___c_TypeDefinitionIndex)->GetStaticField(0x299F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__25_0(::UnityEngine::Rendering::ScriptableRenderContext B3A520062982CAA4, ::UnityEngine::Rendering::Universal::RenderingData& AB86B43DFE29D347, ::UnityEngine::Rendering::DrawingSettings& A3CF73833B3A3454, ::UnityEngine::Rendering::FilteringSettings& A7158B0B6B000AB4, ::UnityEngine::Rendering::RenderStateBlock& BC6AA962AADE2B47)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::DrawingSettings&, ::UnityEngine::Rendering::FilteringSettings&, ::UnityEngine::Rendering::RenderStateBlock&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDER2DLIGHTINGPASS___C__RENDER_B__25_0_OFFSET))(this, B3A520062982CAA4, AB86B43DFE29D347, A3CF73833B3A3454, A7158B0B6B000AB4, BC6AA962AADE2B47);
		}
	};
}
