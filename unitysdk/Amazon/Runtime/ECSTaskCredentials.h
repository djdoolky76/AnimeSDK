#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/URIBasedRefreshingCredentialHelper.h"

namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIME_ECSTASKCREDENTIALS_CREATEAUTHORIZATIONHEADER_OFFSET UNITYSDK_OFFSET(0xD5545E0)
#define AMAZON_RUNTIME_ECSTASKCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD554740)
#define AMAZON_RUNTIME_ECSTASKCREDENTIALS_GET_URI_OFFSET UNITYSDK_OFFSET(0xD554460)
#define AMAZON_RUNTIME_ECSTASKCREDENTIALS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5546B0)
#define AMAZON_RUNTIME_ECSTASKCREDENTIALS__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5546C0)
#define AMAZON_RUNTIME_ECSTASKCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD554570)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ECSTaskCredentials_TypeDefinitionIndex = 40822;

	class ECSTaskCredentials : public ::Amazon::Runtime::URIBasedRefreshingCredentialHelper
	{
	public:
		static ::System::Int32* StaticGet_MaxRetries()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ECSTaskCredentials_TypeDefinitionIndex)->GetStaticField(0x11C, 1);
		}
		// static const ::System::String* ContainerCredentialsURIEnvVariable; // 0x0
		// static const ::System::String* ContainerCredentialsFullURIEnvVariable; // 0x0
		// static const ::System::String* ContainerCredentialsAuthorizationTokenEnvVariable; // 0x0
		// static const ::System::String* EndpointAddress; // 0x0
		::System::String* Server; // 0x38
		::System::Net::IWebProxy* Proxy; // 0x40

		::System::Void _ctor(::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ECSTASKCREDENTIALS__CTOR_OFFSET))(this, AF8DFD83196701C8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ECSTASKCREDENTIALS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ECSTASKCREDENTIALS__CTOR_1_OFFSET))(this);
		}

		::System::Uri* get_Uri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ECSTASKCREDENTIALS_GET_URI_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* CreateAuthorizationHeader()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ECSTASKCREDENTIALS_CREATEAUTHORIZATIONHEADER_OFFSET))();
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GenerateNewCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ECSTASKCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET))(this);
		}
	};
}
