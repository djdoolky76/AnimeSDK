#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::Rendering { class Volume; }

#define UNITYENGINE_RENDERING_VOLUMEMANAGER_ONLOCALVOLUMEINTERPDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14CCB340)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_ONLOCALVOLUMEINTERPDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14CCB3A0)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_ONLOCALVOLUMEINTERPDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14CCB330)
#define UNITYENGINE_RENDERING_VOLUMEMANAGER_ONLOCALVOLUMEINTERPDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CCB210)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeManager_OnLocalVolumeInterpDelegate_TypeDefinitionIndex = 54403;

	class VolumeManager_OnLocalVolumeInterpDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_ONLOCALVOLUMEINTERPDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Rendering::Volume* EAB0CCA20E31553A, ::System::Single A59E9E78EE3A1BD8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_ONLOCALVOLUMEINTERPDELEGATE_INVOKE_OFFSET))(this, EAB0CCA20E31553A, A59E9E78EE3A1BD8);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Rendering::Volume* EAB0CCA20E31553A, ::System::Single A59E9E78EE3A1BD8, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Rendering::Volume*, ::System::Single, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_ONLOCALVOLUMEINTERPDELEGATE_BEGININVOKE_OFFSET))(this, EAB0CCA20E31553A, A59E9E78EE3A1BD8, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMEMANAGER_ONLOCALVOLUMEINTERPDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
