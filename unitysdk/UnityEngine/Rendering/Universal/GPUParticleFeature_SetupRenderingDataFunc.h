#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SETUPRENDERINGDATAFUNC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14DF4E90)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SETUPRENDERINGDATAFUNC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14DF4EC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SETUPRENDERINGDATAFUNC_INVOKE_OFFSET UNITYSDK_OFFSET(0x14DF4E80)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SETUPRENDERINGDATAFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14DF4E20)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_SetupRenderingDataFunc_TypeDefinitionIndex = 47774;

	class GPUParticleFeature_SetupRenderingDataFunc : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SETUPRENDERINGDATAFUNC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* Invoke()
		{
			return ((::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SETUPRENDERINGDATAFUNC_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SETUPRENDERINGDATAFUNC_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_SETUPRENDERINGDATAFUNC_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
