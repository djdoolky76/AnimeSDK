#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { template <typename T> class MobileSubPassData_1; }
namespace UnityEngine::Rendering::Universal::Internal { template <typename T> class MobileSubPassSettings_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEMOTIONVECTORSUBPASS_SETUPPASSDATA_OFFSET UNITYSDK_OFFSET(0x14D7C560)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEMOTIONVECTORSUBPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14D7C510)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEMOTIONVECTORSUBPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D7C5B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileMotionVectorSubPass_TypeDefinitionIndex = 47520;

	class MobileMotionVectorSubPass
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEMOTIONVECTORSUBPASS__CTOR_OFFSET))(this);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* E248D74C3D9C7305)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEMOTIONVECTORSUBPASS_SETUP_OFFSET))(this, E248D74C3D9C7305);
		}

		::UnityEngine::Rendering::Universal::Internal::MobileSubPassData_1<::UnityEngine::Rendering::Universal::Internal::MobileMotionVectorSubPass*>* SetupPassData(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::Internal::MobileSubPassSettings_1<::UnityEngine::Rendering::Universal::Internal::MobileMotionVectorSubPass*>* A2EE92131F221271)
		{
			return ((::UnityEngine::Rendering::Universal::Internal::MobileSubPassData_1<::UnityEngine::Rendering::Universal::Internal::MobileMotionVectorSubPass*>*(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::Internal::MobileSubPassSettings_1<::UnityEngine::Rendering::Universal::Internal::MobileMotionVectorSubPass*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEMOTIONVECTORSUBPASS_SETUPPASSDATA_OFFSET))(this, BBB5C00340068E9A, FFBFD5E0390522F2, AD7AA10367CB85EB, EF964BCCCCCC3214, A2EE92131F221271);
		}
	};
}
