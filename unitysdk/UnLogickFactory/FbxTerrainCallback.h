#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace UnityEngine { class Terrain; }
namespace UnityEngine { class Transform; }

#define UNLOGICKFACTORY_FBXTERRAINCALLBACK_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x8DD1480)
#define UNLOGICKFACTORY_FBXTERRAINCALLBACK_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x8DD1350)
#define UNLOGICKFACTORY_FBXTERRAINCALLBACK_INVOKE_OFFSET UNITYSDK_OFFSET(0x8DD1510)
#define UNLOGICKFACTORY_FBXTERRAINCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0x8DD1360)

namespace UnLogickFactory
{
	inline static constexpr unsigned int FbxTerrainCallback_TypeDefinitionIndex = 21316;

	class FbxTerrainCallback : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTERRAINCALLBACK__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTERRAINCALLBACK_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::UnityEngine::Terrain* EF1D7ED760D3BD7A, ::System::IntPtr BFF965BE36B9A692, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr, ::UnityEngine::Terrain*, ::System::IntPtr, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTERRAINCALLBACK_BEGININVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C, EF1D7ED760D3BD7A, BFF965BE36B9A692, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void Invoke(::UnityEngine::Transform* FC109E6EB61D841E, ::System::IntPtr A1CD9E1E1A17A13C, ::UnityEngine::Terrain* EF1D7ED760D3BD7A, ::System::IntPtr BFF965BE36B9A692)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::IntPtr, ::UnityEngine::Terrain*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNLOGICKFACTORY_FBXTERRAINCALLBACK_INVOKE_OFFSET))(this, FC109E6EB61D841E, A1CD9E1E1A17A13C, EF1D7ED760D3BD7A, BFF965BE36B9A692);
		}
	};
}
