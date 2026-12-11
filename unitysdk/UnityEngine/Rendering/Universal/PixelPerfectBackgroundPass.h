#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTBACKGROUNDPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DFB830)
#define UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTBACKGROUNDPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DFB7E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTBACKGROUNDPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFB7A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PixelPerfectBackgroundPass_TypeDefinitionIndex = 47797;

	class PixelPerfectBackgroundPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingScope()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(PixelPerfectBackgroundPass_TypeDefinitionIndex)->GetStaticField(0x29778, 2);
		}

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTBACKGROUNDPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTBACKGROUNDPASS__CCTOR_OFFSET))();
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PIXELPERFECTBACKGROUNDPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
