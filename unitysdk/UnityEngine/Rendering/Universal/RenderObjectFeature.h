#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTFEATURE_ADDPASSES_OFFSET UNITYSDK_OFFSET(0x14DF5ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTFEATURE_ONCREATE_OFFSET UNITYSDK_OFFSET(0x14DF5BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF5F70)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RenderObjectFeature_TypeDefinitionIndex = 47779;

	class RenderObjectFeature
	{
	public:
		::System::Boolean _isSceneTransparent; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTFEATURE_ONCREATE_OFFSET))(this);
		}

		::System::Void AddPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RENDEROBJECTFEATURE_ADDPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
