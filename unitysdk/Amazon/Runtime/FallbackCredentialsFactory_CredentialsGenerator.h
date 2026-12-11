#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace Amazon::Runtime { class AWSCredentials; }
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CREDENTIALSGENERATOR_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xD559EB0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CREDENTIALSGENERATOR_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xD559EE0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CREDENTIALSGENERATOR_INVOKE_OFFSET UNITYSDK_OFFSET(0xD559EA0)
#define AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CREDENTIALSGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xD559E40)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int FallbackCredentialsFactory_CredentialsGenerator_TypeDefinitionIndex = 40831;

	class FallbackCredentialsFactory_CredentialsGenerator : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CREDENTIALSGENERATOR__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::Amazon::Runtime::AWSCredentials* Invoke()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CREDENTIALSGENERATOR_INVOKE_OFFSET))(this);
		}

		::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CREDENTIALSGENERATOR_BEGININVOKE_OFFSET))(this, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::Amazon::Runtime::AWSCredentials* EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_FALLBACKCREDENTIALSFACTORY_CREDENTIALSGENERATOR_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
