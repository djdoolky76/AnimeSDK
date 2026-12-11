#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_FBXMESHCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAFFF750)
#define UNLOGICKFACTORY_FBXMESHCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAFFF7E0)
#define UNLOGICKFACTORY_FBXMESHCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0xAFFF7F0)
#define UNLOGICKFACTORY_FBXMESHCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xAFFF820)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxMeshCallback_TypeDefinitionIndex = 5850;

	class FbxMeshCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMESHCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::UnityEngine::MeshRenderer* A474ACA5AF45A7DF, ::System::IntPtr BFF965BE36B9A692, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr, ::UnityEngine::MeshRenderer*, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMESHCALLBACK_BEGININVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C, A474ACA5AF45A7DF, BFF965BE36B9A692, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMESHCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void Invoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::UnityEngine::MeshRenderer* A474ACA5AF45A7DF, ::System::IntPtr BFF965BE36B9A692)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr, ::UnityEngine::MeshRenderer*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXMESHCALLBACK_INVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C, A474ACA5AF45A7DF, BFF965BE36B9A692);
		}
	};
}
