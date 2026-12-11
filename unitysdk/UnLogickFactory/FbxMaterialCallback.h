#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_FBXMATERIALCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBB46E30)
#define UNLOGICKFACTORY_FBXMATERIALCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBB46DF0)
#define UNLOGICKFACTORY_FBXMATERIALCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0xBB46E00)
#define UNLOGICKFACTORY_FBXMATERIALCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBB46CD0)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxMaterialCallback_TypeDefinitionIndex = 10003;

	class FbxMaterialCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMATERIALCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMATERIALCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void Invoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::System::IntPtr B3345BDB15C3CD92, ::Il2CppArray<::System::IntPtr>* A2E0D1B6F4E2B392)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::System::IntPtr>*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMATERIALCALLBACK_INVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C, B3345BDB15C3CD92, A2E0D1B6F4E2B392);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::System::IntPtr B3345BDB15C3CD92, ::Il2CppArray<::System::IntPtr>* A2E0D1B6F4E2B392, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr, ::System::IntPtr, ::Il2CppArray<::System::IntPtr>*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMATERIALCALLBACK_BEGININVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C, B3345BDB15C3CD92, A2E0D1B6F4E2B392, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
