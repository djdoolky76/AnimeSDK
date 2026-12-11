#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScreenSpaceReflectionFeature_CopyColorQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflectionFeature_ColorCopyPass; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14EF77B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14EF7510)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EF7420)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EF7780)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14EF74D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceReflectionFeature_TypeDefinitionIndex = 48385;

	class ScreenSpaceReflectionFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::System::Int32* StaticGet__CameraColorHistory()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_TypeDefinitionIndex)->GetStaticField(0xC1B0, 1);
		}
		static ::System::Boolean* StaticGet_s_RenderToScreen()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ScreenSpaceReflectionFeature_TypeDefinitionIndex)->GetStaticField(0xC1B4, 1);
		}
		::System::Boolean useColorHistory; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_CopyColorQuality copyColorQuality; // 0x24
		::System::Boolean waterUseColorHistory; // 0x28
		::System::Byte _padding1[0x7];
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_ScreenSpaceReflectionPass* m_SSRPass; // 0x30
		::UnityEngine::Rendering::Universal::ScreenSpaceReflectionFeature_ColorCopyPass* _copyPass; // 0x38
		::UnityEngine::Shader* _shader; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE__CCTOR_OFFSET))();
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEREFLECTIONFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
