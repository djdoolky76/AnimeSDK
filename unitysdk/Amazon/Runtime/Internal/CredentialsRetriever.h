#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/PipelineHandler.h"

namespace Amazon::Runtime { class AWSCredentials; }
namespace Amazon::Runtime { class IExecutionContext; }

#define AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5CAEC0)
#define AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER_INVOKESYNC_OFFSET UNITYSDK_OFFSET(0xD5CAED0)
#define AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER_PREINVOKE_OFFSET UNITYSDK_OFFSET(0xD5CAF00)
#define AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD5CB820)
#define AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A0CC0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int CredentialsRetriever_TypeDefinitionIndex = 41190;

	class CredentialsRetriever : public ::Amazon::Runtime::Internal::PipelineHandler
	{
	public:
		::Amazon::Runtime::AWSCredentials* _Credentials_k__BackingField; // 0x28

		::System::Void _ctor(::Amazon::Runtime::AWSCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER__CTOR_OFFSET))(this, FA6700F80303945A);
		}

		::Amazon::Runtime::AWSCredentials* get_Credentials()
		{
			return ((::Amazon::Runtime::AWSCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::Void InvokeSync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER_INVOKESYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void PreInvoke(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER_PREINVOKE_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void set_Credentials(::Amazon::Runtime::AWSCredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::AWSCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_CREDENTIALSRETRIEVER_SET_CREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
