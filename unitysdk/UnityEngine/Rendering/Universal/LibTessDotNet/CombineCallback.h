#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LibTessDotNet/Vec3.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_COMBINECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14E7E510)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_COMBINECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14E7E490)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_COMBINECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x14E7E450)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_COMBINECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x14E7E4A0)

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int CombineCallback_TypeDefinitionIndex = 48143;

	class CombineCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_COMBINECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Object* Invoke(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 E9B0D312D0999C8E, ::Il2CppArray<::System::Object*>* AB86B43DFE29D347, ::Il2CppArray<::System::Single>* E7A5501C0A465A2F)
		{
			return ((::System::Object*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_COMBINECALLBACK_INVOKE_OFFSET))(this, E9B0D312D0999C8E, AB86B43DFE29D347, E7A5501C0A465A2F);
		}

		::System::Object* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Object*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_COMBINECALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3 E9B0D312D0999C8E, ::Il2CppArray<::System::Object*>* AB86B43DFE29D347, ::Il2CppArray<::System::Single>* E7A5501C0A465A2F, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Rendering::Universal::LibTessDotNet::Vec3, ::Il2CppArray<::System::Object*>*, ::Il2CppArray<::System::Single>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIBTESSDOTNET_COMBINECALLBACK_BEGININVOKE_OFFSET))(this, E9B0D312D0999C8E, AB86B43DFE29D347, E7A5501C0A465A2F, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
