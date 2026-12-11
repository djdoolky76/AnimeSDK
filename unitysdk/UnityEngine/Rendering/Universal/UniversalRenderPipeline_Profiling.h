#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_PROFILING_TRYGETORADDCAMERASAMPLER_OFFSET UNITYSDK_OFFSET(0x14D8A990)
#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_PROFILING__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D92720)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRenderPipeline_Profiling_TypeDefinitionIndex = 47543;

	class UniversalRenderPipeline_Profiling : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_unknownSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_TypeDefinitionIndex)->GetStaticField(0x29470, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Rendering::ProfilingSampler*>** StaticGet_s_HashSamplerCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Rendering::ProfilingSampler*>**)Il2CppClass::FromTypeDefinitionIndex(UniversalRenderPipeline_Profiling_TypeDefinitionIndex)->GetStaticField(0x29478, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_PROFILING__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Rendering::ProfilingSampler* TryGetOrAddCameraSampler(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::UnityEngine::Rendering::ProfilingSampler*(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERPIPELINE_PROFILING_TRYGETORADDCAMERASAMPLER_OFFSET))(F5E5245F24835D14);
		}
	};
}
