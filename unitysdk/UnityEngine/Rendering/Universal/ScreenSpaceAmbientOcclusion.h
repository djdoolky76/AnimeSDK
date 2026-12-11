#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceAmbientOcclusionSettings; }
namespace UnityEngine::Rendering::Universal { class ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D50080)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_CREATE_OFFSET UNITYSDK_OFFSET(0x14D4FE80)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D4FAC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_GETMATERIALS_OFFSET UNITYSDK_OFFSET(0x14D4FC60)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_GET_SETTINGS_OFFSET UNITYSDK_OFFSET(0x14D4FC50)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION__CTOR_OFFSET UNITYSDK_OFFSET(0x14D4FDF0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenSpaceAmbientOcclusion_TypeDefinitionIndex = 47385;

	class ScreenSpaceAmbientOcclusion : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		// static const ::System::String* k_AOInterleavedGradientKeyword; // 0x0
		// static const ::System::String* k_AOBlueNoiseKeyword; // 0x0
		// static const ::System::String* k_OrthographicCameraKeyword; // 0x0
		// static const ::System::String* k_SourceDepthLowKeyword; // 0x0
		// static const ::System::String* k_SourceDepthMediumKeyword; // 0x0
		// static const ::System::String* k_SourceDepthHighKeyword; // 0x0
		// static const ::System::String* k_SourceDepthNormalsKeyword; // 0x0
		// static const ::System::String* k_SampleCountLowKeyword; // 0x0
		// static const ::System::String* k_SampleCountMediumKeyword; // 0x0
		// static const ::System::String* k_SampleCountHighKeyword; // 0x0
		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings* m_Settings; // 0x20
		::Il2CppArray<::UnityEngine::Texture2D*>* m_BlueNoise256Textures; // 0x28
		::UnityEngine::Shader* m_Shader; // 0x30
		::UnityEngine::Material* m_Material; // 0x38
		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusion_ScreenSpaceAmbientOcclusionPass* m_SSAOPass; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION__CTOR_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings*& get_settings()
		{
			return ((::UnityEngine::Rendering::Universal::ScreenSpaceAmbientOcclusionSettings*&(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_GET_SETTINGS_OFFSET))(this);
		}

		::System::Boolean GetMaterials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_GETMATERIALS_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_CREATE_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCREENSPACEAMBIENTOCCLUSION_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
