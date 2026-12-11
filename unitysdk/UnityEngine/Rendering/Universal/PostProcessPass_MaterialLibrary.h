#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal { class PostProcessData; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_MATERIALLIBRARY_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14EAEA30)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_MATERIALLIBRARY_LOAD_OFFSET UNITYSDK_OFFSET(0x14EAFC80)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_MATERIALLIBRARY__CTOR_OFFSET UNITYSDK_OFFSET(0x14EA5DB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessPass_MaterialLibrary_TypeDefinitionIndex = 48242;

	class PostProcessPass_MaterialLibrary : public ::System::Object
	{
	public:
		::UnityEngine::Material* paniniProjection; // 0x10
		::UnityEngine::Material* stopNaN; // 0x18
		::UnityEngine::Material* lutBuilderLdr; // 0x20
		::UnityEngine::Material* scalingSetup; // 0x28
		::UnityEngine::Material* cameraMotionBlur; // 0x30
		::UnityEngine::Material* bokehDepthOfField; // 0x38
		::UnityEngine::Material* subpixelMorphologicalAntialiasing; // 0x40
		::UnityEngine::Material* lensFlareDataDriven; // 0x48
		::UnityEngine::Material* bloom; // 0x50
		::UnityEngine::Material* finalPass; // 0x58
		::UnityEngine::Material* lutBuilderHdr; // 0x60
		::UnityEngine::Material* gaussianDepthOfField; // 0x68
		::UnityEngine::Material* uber; // 0x70
		::UnityEngine::Material* temporalAntialiasing; // 0x78
		::UnityEngine::Material* easu; // 0x80

		::System::Void _ctor(::UnityEngine::Rendering::Universal::PostProcessData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PostProcessData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_MATERIALLIBRARY__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		::UnityEngine::Material* Load(::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* B1D011FDA50DF417)
		{
			return ((::UnityEngine::Material*(*)(::PVOID, ::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_MATERIALLIBRARY_LOAD_OFFSET))(this, B1D011FDA50DF417);
		}

		::System::Void Cleanup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASS_MATERIALLIBRARY_CLEANUP_OFFSET))(this);
		}
	};
}
