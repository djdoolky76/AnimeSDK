#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/Universal/RenderTargetType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering::Universal { class RenderObjectsPass; }
namespace UnityEngine::Experimental::Rendering::Universal { class RenderObjects_RenderObjectsSettings; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14EA22F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_CREATE_OFFSET UNITYSDK_OFFSET(0x14EA2010)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EA1DF0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_SUPPORTSNATIVERENDERPASS_OFFSET UNITYSDK_OFFSET(0x14EA2580)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA1E30)

namespace UnityEngine::Experimental::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjects_TypeDefinitionIndex = 48239;

	class RenderObjects : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Experimental::Rendering::Universal::RenderObjects_RenderObjectsSettings* settings; // 0x20
		::System::Int32 offset; // 0x28
		::System::Boolean useColor; // 0x2C
		::System::Boolean useDepth; // 0x2D
		::System::Boolean useMainLightShadowmap; // 0x2E
		::System::Boolean useAdditionalLightShadowmap; // 0x2F
		::System::Boolean blitToCameraTarget; // 0x30
		::System::Boolean bindCameraDepth; // 0x31
		::System::Boolean transparentBackToFrontSorting; // 0x32
		::System::Boolean isPreZPass; // 0x33
		::System::Boolean needPerObectMotionData; // 0x34
		::System::Byte _padding0[0x3];
		::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::Universal::RenderTargetType>* additionalRenderTargets; // 0x38
		::UnityEngine::Rendering::RenderBufferLoadAction colorLoadAction; // 0x40
		::UnityEngine::Rendering::RenderBufferStoreAction colorStoreAction; // 0x44
		::UnityEngine::Rendering::RenderBufferLoadAction depthLoadAction; // 0x48
		::UnityEngine::Rendering::RenderBufferStoreAction depthStoreAction; // 0x4C
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* clearShader; // 0x50
		::UnityEngine::Experimental::Rendering::Universal::RenderObjectsPass* renderObjectsPass; // 0x58
		::UnityEngine::Material* _clearMaterial; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Boolean SupportsNativeRenderPass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_UNIVERSAL_RENDEROBJECTS_SUPPORTSNATIVERENDERPASS_OFFSET))(this);
		}
	};
}
