#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_PREZFEATURE_ADDPASSES_OFFSET UNITYSDK_OFFSET(0x14E63110)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZFEATURE_ONCREATE_OFFSET UNITYSDK_OFFSET(0x14E63040)
#define UNITYENGINE_RENDERING_UNIVERSAL_PREZFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E630A0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PreZFeature_TypeDefinitionIndex = 48056;

	class PreZFeature
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZFEATURE_ONCREATE_OFFSET))(this);
		}

		::System::Void AddPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_PREZFEATURE_ADDPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}
	};
}
