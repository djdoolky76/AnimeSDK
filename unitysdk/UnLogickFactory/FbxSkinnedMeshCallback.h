#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_FBXSKINNEDMESHCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD089250)
#define UNLOGICKFACTORY_FBXSKINNEDMESHCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD089240)
#define UNLOGICKFACTORY_FBXSKINNEDMESHCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0xD089210)
#define UNLOGICKFACTORY_FBXSKINNEDMESHCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xD0890F0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxSkinnedMeshCallback_TypeDefinitionIndex = 17141;

	class FbxSkinnedMeshCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXSKINNEDMESHCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::UnityEngine::SkinnedMeshRenderer* A8AAB3C14E10DA53, ::System::IntPtr BFF965BE36B9A692)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr, ::UnityEngine::SkinnedMeshRenderer*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXSKINNEDMESHCALLBACK_INVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C, A8AAB3C14E10DA53, BFF965BE36B9A692);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXSKINNEDMESHCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::UnityEngine::SkinnedMeshRenderer* A8AAB3C14E10DA53, ::System::IntPtr BFF965BE36B9A692, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr, ::UnityEngine::SkinnedMeshRenderer*, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXSKINNEDMESHCALLBACK_BEGININVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C, A8AAB3C14E10DA53, BFF965BE36B9A692, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
