#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE_ADDPASSES_OFFSET UNITYSDK_OFFSET(0x14E186F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E18A40)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE_ENSUREMATERIALS_OFFSET UNITYSDK_OFFSET(0x14E187C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE_ONCREATE_OFFSET UNITYSDK_OFFSET(0x14E18980)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E18910)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SceneColorBlitRenderFeature_TypeDefinitionIndex = 47863;

	class SceneColorBlitRenderFeature
	{
	public:
		::UnityEngine::Material* _copyColorMaterial; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE_ADDPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE_ONCREATE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void EnsureMaterials()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCENECOLORBLITRENDERFEATURE_ENSUREMATERIALS_OFFSET))(this);
		}
	};
}
