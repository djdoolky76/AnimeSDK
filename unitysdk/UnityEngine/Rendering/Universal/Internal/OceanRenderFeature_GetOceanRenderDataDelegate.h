#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/OceanRenderFeature_OceanRenderData.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_GETOCEANRENDERDATADELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14DFB730)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_GETOCEANRENDERDATADELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14DFB760)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_GETOCEANRENDERDATADELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14DFB710)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_GETOCEANRENDERDATADELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14DFB6B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int OceanRenderFeature_GetOceanRenderDataDelegate_TypeDefinitionIndex = 47792;

	class OceanRenderFeature_GetOceanRenderDataDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_GETOCEANRENDERDATADELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData Invoke()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_GETOCEANRENDERDATADELEGATE_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_GETOCEANRENDERDATADELEGATE_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::UnityEngine::Rendering::Universal::Internal::OceanRenderFeature_OceanRenderData(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_OCEANRENDERFEATURE_GETOCEANRENDERDATADELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
