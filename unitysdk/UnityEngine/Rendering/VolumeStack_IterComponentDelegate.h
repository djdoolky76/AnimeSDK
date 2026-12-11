#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine::Rendering { class VolumeComponent; }

#define UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENTDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14D0F000)
#define UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENTDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14D0F020)
#define UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14D0EFF0)
#define UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0EED0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int VolumeStack_IterComponentDelegate_TypeDefinitionIndex = 54570;

	class VolumeStack_IterComponentDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENTDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Rendering::VolumeComponent* E840D415314A6831)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENTDELEGATE_INVOKE_OFFSET))(this, E840D415314A6831);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Rendering::VolumeComponent* E840D415314A6831, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENTDELEGATE_BEGININVOKE_OFFSET))(this, E840D415314A6831, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUMESTACK_ITERCOMPONENTDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
