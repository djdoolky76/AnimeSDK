#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/MobileRenderPassData.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileDeferredLights; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferDecalSubPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileGBufferSubPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileMotionVectorSubPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobilePreZSubPass; }
namespace UnityEngine::Rendering::Universal::Internal { class MobileTerrainSubPass; }
namespace UnityEngine::Rendering::Universal::Internal { template <typename T> class MobileSubPassData_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_RENDERPASSDATA_SETDEFERREDLIGHTS_OFFSET UNITYSDK_OFFSET(0x14DFF600)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_RENDERPASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E01550)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int MobileGBufferRenderPass_RenderPassData_TypeDefinitionIndex = 47810;

	class MobileGBufferRenderPass_RenderPassData : public ::UnityEngine::Rendering::Universal::Internal::MobileRenderPassData
	{
	public:
		::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* attachments; // 0x4C0
		::UnityEngine::Rendering::Universal::Internal::MobileSubPassData_1<::UnityEngine::Rendering::Universal::Internal::MobileGBufferDecalSubPass*>* gbufferDecalData; // 0x4C8
		::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* deferredLights; // 0x4D0
		::UnityEngine::Rendering::Universal::Internal::MobileSubPassData_1<::UnityEngine::Rendering::Universal::Internal::MobilePreZSubPass*>* preZData; // 0x4D8
		::System::String* copiedDepthName; // 0x4E0
		::UnityEngine::Rendering::Universal::Internal::MobileSubPassData_1<::UnityEngine::Rendering::Universal::Internal::MobileGBufferSubPass*>* gbufferData; // 0x4E8
		::UnityEngine::Material* copyDepthMaterial; // 0x4F0
		::UnityEngine::Rendering::Universal::Internal::MobileSubPassData_1<::UnityEngine::Rendering::Universal::Internal::MobileMotionVectorSubPass*>* motionVectorData; // 0x4F8
		::UnityEngine::Rendering::Universal::Internal::MobileSubPassData_1<::UnityEngine::Rendering::Universal::Internal::MobileTerrainSubPass*>* terrainData; // 0x500
		::Unity::Mathematics::int2 renderRect; // 0x508
		::System::Int32 copyDepthShaderPass; // 0x510
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle copiedDepth; // 0x514

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_RENDERPASSDATA__CTOR_OFFSET))(this);
		}

		::System::Void SetDeferredLights(::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights* E248D74C3D9C7305)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::MobileDeferredLights*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_MOBILEGBUFFERRENDERPASS_RENDERPASSDATA_SETDEFERREDLIGHTS_OFFSET))(this, E248D74C3D9C7305);
		}
	};
}
