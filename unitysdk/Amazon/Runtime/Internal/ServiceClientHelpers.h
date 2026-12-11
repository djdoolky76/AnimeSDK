#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class ClientConfig; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class Assembly; }

#define AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_CREATESERVICECONFIG_OFFSET UNITYSDK_OFFSET(0xD65D7B0)
#define AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_GETSDKASSEMBLY_OFFSET UNITYSDK_OFFSET(0xD65D580)
#define AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_LOADSERVICECLIENTTYPE_OFFSET UNITYSDK_OFFSET(0xD65D780)
#define AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_LOADSERVICECONFIGTYPE_OFFSET UNITYSDK_OFFSET(0xD65D520)
#define AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_LOADTYPEFROMASSEMBLY_OFFSET UNITYSDK_OFFSET(0xD65D550)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ServiceClientHelpers_TypeDefinitionIndex = 41594;

	class ServiceClientHelpers : public ::System::Object
	{
	public:
		// static const ::System::String* S3_ASSEMBLY_NAME; // 0x0
		// static const ::System::String* S3_SERVICE_CLASS_NAME; // 0x0
		// static const ::System::String* SSO_ASSEMBLY_NAME; // 0x0
		// static const ::System::String* SSO_SERVICE_CLASS_NAME; // 0x0
		// static const ::System::String* SSO_SERVICE_CONFIG_NAME; // 0x0
		// static const ::System::String* SSO_OIDC_ASSEMBLY_NAME; // 0x0
		// static const ::System::String* SSO_OIDC_SERVICE_CLASS_NAME; // 0x0
		// static const ::System::String* SSO_OIDC_SERVICE_CONFIG_NAME; // 0x0
		// static const ::System::String* STS_ASSEMBLY_NAME; // 0x0
		// static const ::System::String* STS_SERVICE_CLASS_NAME; // 0x0
		// static const ::System::String* STS_SERVICE_CONFIG_NAME; // 0x0
		// static const ::System::String* KMS_ASSEMBLY_NAME; // 0x0
		// static const ::System::String* KMS_SERVICE_CLASS_NAME; // 0x0

		static ::System::Type* LoadServiceConfigType(::System::String* FD2864F224645FB8, ::System::String* F52E355A0C20A635)
		{
			return ((::System::Type*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_LOADSERVICECONFIGTYPE_OFFSET))(FD2864F224645FB8, F52E355A0C20A635);
		}

		static ::System::Type* LoadTypeFromAssembly(::System::String* FD2864F224645FB8, ::System::String* B057EDD21733B712)
		{
			return ((::System::Type*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_LOADTYPEFROMASSEMBLY_OFFSET))(FD2864F224645FB8, B057EDD21733B712);
		}

		static ::System::Type* LoadServiceClientType(::System::String* FD2864F224645FB8, ::System::String* EC3D3C45A720ACCF)
		{
			return ((::System::Type*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_LOADSERVICECLIENTTYPE_OFFSET))(FD2864F224645FB8, EC3D3C45A720ACCF);
		}

		static ::Amazon::Runtime::ClientConfig* CreateServiceConfig(::System::String* FD2864F224645FB8, ::System::String* F52E355A0C20A635)
		{
			return ((::Amazon::Runtime::ClientConfig*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_CREATESERVICECONFIG_OFFSET))(FD2864F224645FB8, F52E355A0C20A635);
		}

		static ::System::Reflection::Assembly* GetSDKAssembly(::System::String* FD2864F224645FB8)
		{
			return ((::System::Reflection::Assembly*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SERVICECLIENTHELPERS_GETSDKASSEMBLY_OFFSET))(FD2864F224645FB8);
		}
	};
}
