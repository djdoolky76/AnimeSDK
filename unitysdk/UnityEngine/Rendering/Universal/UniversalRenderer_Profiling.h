#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_PROFILING__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D21760)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderer_Profiling_TypeDefinitionIndex = 47222;

	class UniversalRenderer_Profiling : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_createCameraRenderTarget()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28BA0, 2);
		}
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_setupLights()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderer_Profiling_TypeDefinitionIndex)->GetStaticField(0x28BA8, 2);
		}
		// static const ::System::String* k_Name; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERER_PROFILING__CCTOR_OFFSET))();
		}
	};
}
