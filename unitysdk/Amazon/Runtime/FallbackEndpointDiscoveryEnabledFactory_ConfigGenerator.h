#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_CONFIGGENERATOR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD664270)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_CONFIGGENERATOR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD6642A0)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_CONFIGGENERATOR_INVOKE_OFFSET UNITYSDK_OFFSET(0xD664260)
#define AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_CONFIGGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD664200)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FallbackEndpointDiscoveryEnabledFactory_ConfigGenerator_TypeDefinitionIndex = 41629;

	class FallbackEndpointDiscoveryEnabledFactory_ConfigGenerator : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_CONFIGGENERATOR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_CONFIGGENERATOR_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_CONFIGGENERATOR_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Boolean EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKENDPOINTDISCOVERYENABLEDFACTORY_CONFIGGENERATOR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
