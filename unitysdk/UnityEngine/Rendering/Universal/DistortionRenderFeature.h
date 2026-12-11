#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE_ADDPASSES_OFFSET UNITYSDK_OFFSET(0x14E453B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E45570)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE_ENSUREMATERIALS_OFFSET UNITYSDK_OFFSET(0x14E45080)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE_ONCREATE_OFFSET UNITYSDK_OFFSET(0x14E44FD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E44F60)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistortionRenderFeature_TypeDefinitionIndex = 47975;

	class DistortionRenderFeature
	{
	public:
		::UnityEngine::Material* _depthDownsampleMaterial; // 0x38
		::UnityEngine::Material* _copyColorMaterial; // 0x40
		::UnityEngine::Material* _applyMaterial; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE_ONCREATE_OFFSET))(this);
		}

		::System::Void EnsureMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE_ENSUREMATERIALS_OFFSET))(this);
		}

		::System::Void AddPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE_ADDPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTORTIONRENDERFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
