#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/ComputeBufferType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_DrawOceanPass; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_GetOceanRenderDataDelegate; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_PassSettings; }
namespace UnityEngine::Rendering::Universal::Internal { class OceanRenderFeature_PrepareOceanPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14DF6B60)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14DF7730)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DF73F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14DF6CC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_RELEASEANDCREATEBUFFER_OFFSET UNITYSDK_OFFSET(0x14DF76B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_RELEASEPASSES_OFFSET UNITYSDK_OFFSET(0x14DF7420)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF7390)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanRenderFeature_TypeDefinitionIndex = 47796;

	class OceanRenderFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_GetOceanRenderDataDelegate** StaticGet_GetOceanRenderData()
		{
			return (::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_GetOceanRenderDataDelegate**)Il2CppClass::FromTypeDefinitionIndex(OceanRenderFeature_TypeDefinitionIndex)->GetStaticField(0x9D20, 2);
		}
		// static const ::System::Int32 NODE_LIST_CAPACITY = 0x400; // 0x0
		// static const ::System::Int32 FINAL_NODE_LIST_CAPACITY = 0x1000; // 0x0
		// static const ::System::Int32 PATCH_CACHE_MAP_SIZE = 0x40; // 0x0
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PassSettings* passSettings; // 0x28
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_PrepareOceanPass* _prepareOceanPass; // 0x30
		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_DrawOceanPass* _drawOceanPass; // 0x38
		::System::Boolean _initialized; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_ISACTIVE_OFFSET))(this);
		}

		::System::Void ReleasePasses()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_RELEASEPASSES_OFFSET))(this);
		}

		::System::Void ReleaseAndCreateBuffer(::UnityEngine::ComputeBuffer*& BB05D173188559F3, ::System::Int32 A8641AFB2F850245, ::System::Int32 B6B4E1B47EED2F9D, ::UnityEngine::ComputeBufferType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeBuffer*&, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBufferType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_RELEASEANDCREATEBUFFER_OFFSET))(this, BB05D173188559F3, A8641AFB2F850245, B6B4E1B47EED2F9D, F001312809ED3B48);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_CREATE_OFFSET))(this);
		}
	};
}
