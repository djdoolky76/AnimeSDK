#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AWSCredentials.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal::Util { class Logger; }

#define AMAZON_RUNTIME_ENVIRONMENTVARIABLESAWSCREDENTIALS_FETCHCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD55A320)
#define AMAZON_RUNTIME_ENVIRONMENTVARIABLESAWSCREDENTIALS_GETCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD55A5C0)
#define AMAZON_RUNTIME_ENVIRONMENTVARIABLESAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD55A070)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int EnvironmentVariablesAWSCredentials_TypeDefinitionIndex = 40836;

	class EnvironmentVariablesAWSCredentials : public ::Amazon::Runtime::AWSCredentials
	{
	public:
		// static const ::System::String* ENVIRONMENT_VARIABLE_ACCESSKEY; // 0x0
		// static const ::System::String* ENVIRONMENT_VARIABLE_SECRETKEY; // 0x0
		// static const ::System::String* ENVIRONMENT_VARIABLE_SESSION_TOKEN; // 0x0
		// static const ::System::String* LEGACY_ENVIRONMENT_VARIABLE_SECRETKEY; // 0x0
		::Amazon::Runtime::Internal::Util::Logger* logger; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENVIRONMENTVARIABLESAWSCREDENTIALS__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::ImmutableCredentials* FetchCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENVIRONMENTVARIABLESAWSCREDENTIALS_FETCHCREDENTIALS_OFFSET))(this);
		}

		::Amazon::Runtime::ImmutableCredentials* GetCredentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ENVIRONMENTVARIABLESAWSCREDENTIALS_GETCREDENTIALS_OFFSET))(this);
		}
	};
}
