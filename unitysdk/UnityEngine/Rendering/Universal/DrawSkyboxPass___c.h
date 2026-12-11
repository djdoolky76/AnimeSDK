#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class DrawSkyboxPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSKYBOXPASS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EF7330)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSKYBOXPASS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF7370)
#define UNITYENGINE_RENDERING_UNIVERSAL_DRAWSKYBOXPASS___C__RENDER_B__4_0_OFFSET UNITYSDK_OFFSET(0x14EF7380)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DrawSkyboxPass___c_TypeDefinitionIndex = 48372;

	class DrawSkyboxPass___c : public ::System::Object
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet___9__4_0()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DrawSkyboxPass___c_TypeDefinitionIndex)->GetStaticField(0x29E58, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DrawSkyboxPass___c_TypeDefinitionIndex)->GetStaticField(0x29E60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSKYBOXPASS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSKYBOXPASS___C__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__4_0(::UnityEngine::Rendering::Universal::DrawSkyboxPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DrawSkyboxPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DRAWSKYBOXPASS___C__RENDER_B__4_0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}
