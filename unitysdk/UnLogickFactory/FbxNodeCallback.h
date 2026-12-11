#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_FBXNODECALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xBFF13B0)
#define UNLOGICKFACTORY_FBXNODECALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xBFF1390)
#define UNLOGICKFACTORY_FBXNODECALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0xBFF13A0)
#define UNLOGICKFACTORY_FBXNODECALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xBFF1270)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxNodeCallback_TypeDefinitionIndex = 1299;

	class FbxNodeCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXNODECALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXNODECALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void Invoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXNODECALLBACK_INVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXNODECALLBACK_BEGININVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C, B3D271288425E9AB, A3EF192D4A4811CA);
		}
	};
}
