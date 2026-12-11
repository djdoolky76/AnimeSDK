#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal::Internal { class ColorConversionFeature_ColorConversionPass; }
namespace UnityEngine::Rendering::Universal::Internal { class ColorConversionFeature_PassSettings; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D934E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D932B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D934B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D93270)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ColorConversionFeature_TypeDefinitionIndex = 47553;

	class ColorConversionFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::UnityEngine::Rendering::Universal::RenderPassEvent renderPassEvent; // 0x20
		::System::Int32 offset; // 0x24
		::UnityEngine::Rendering::Universal::Internal::ColorConversionFeature_PassSettings* settings; // 0x28
		::UnityEngine::Rendering::Universal::Internal::ColorConversionFeature_ColorConversionPass* _pass; // 0x30
		::UnityEngine::Material* _blitMaterial; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_COLORCONVERSIONFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
