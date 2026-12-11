#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"

namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_GET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x14DBC610)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14DBC630)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_ONADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14DBC620)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_RELEASEIDLERESOURCES_OFFSET UNITYSDK_OFFSET(0x14DBC600)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_SET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x14DBC640)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBC5F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalUpscaler_TypeDefinitionIndex = 47678;

	class TemporalUpscaler : public ::System::Object
	{
	public:
		::System::Boolean _initialized_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER__CTOR_OFFSET))(this);
		}

		::System::Void ReleaseIdleResources()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_RELEASEIDLERESOURCES_OFFSET))(this);
		}

		::System::Boolean get_initialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_GET_INITIALIZED_OFFSET))(this);
		}

		::System::Void OnAddRenderPasses(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_ONADDRENDERPASSES_OFFSET))(this, F8200853BC1864A9);
		}

		::System::Boolean Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_INITIALIZE_OFFSET))(this, B139C40FA156547E);
		}

		::System::Void set_initialized(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALUPSCALER_SET_INITIALIZED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
