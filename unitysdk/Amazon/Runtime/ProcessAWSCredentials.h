#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RefreshingAWSCredentials.h"

namespace Amazon::Runtime { class RefreshingAWSCredentials_CredentialsRefreshState; }
namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Util { class ProcessExecutionResult; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Diagnostics { class ProcessStartInfo; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_DETERMINEPROCESSCREDENTIALASYNC_OFFSET UNITYSDK_OFFSET(0xD597630)
#define AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_DETERMINEPROCESSCREDENTIAL_OFFSET UNITYSDK_OFFSET(0xD597740)
#define AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_GENERATENEWCREDENTIALSASYNC_OFFSET UNITYSDK_OFFSET(0xD597F00)
#define AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD597730)
#define AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_SETCREDENTIALSREFRESHSTATE_OFFSET UNITYSDK_OFFSET(0xD597940)
#define AMAZON_RUNTIME_PROCESSAWSCREDENTIALS__CTOR_OFFSET UNITYSDK_OFFSET(0xD5812F0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int ProcessAWSCredentials_TypeDefinitionIndex = 41041;

	class ProcessAWSCredentials : public ::Amazon::Runtime::RefreshingAWSCredentials
	{
	public:
		// static const ::System::String* _versionString; // 0x0
		::Amazon::Runtime::Internal::Util::Logger* _logger; // 0x38
		::System::Diagnostics::ProcessStartInfo* _processStartInfo; // 0x40

		::System::Void _ctor(::System::String* B294C59C0AC548E8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROCESSAWSCREDENTIALS__CTOR_OFFSET))(this, B294C59C0AC548E8);
		}

		::System::Threading::Tasks::Task_1<::System::Object*>* DetermineProcessCredentialAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_DETERMINEPROCESSCREDENTIALASYNC_OFFSET))(this);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* GenerateNewCredentials()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_GENERATENEWCREDENTIALS_OFFSET))(this);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* SetCredentialsRefreshState(::Amazon::Util::ProcessExecutionResult* E67FC4F146E16D16)
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID, ::Amazon::Util::ProcessExecutionResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_SETCREDENTIALSREFRESHSTATE_OFFSET))(this, E67FC4F146E16D16);
		}

		::System::Threading::Tasks::Task_1<::System::Object*>* GenerateNewCredentialsAsync()
		{
			return ((::System::Threading::Tasks::Task_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_GENERATENEWCREDENTIALSASYNC_OFFSET))(this);
		}

		::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState* DetermineProcessCredential()
		{
			return ((::Amazon::Runtime::RefreshingAWSCredentials_CredentialsRefreshState*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PROCESSAWSCREDENTIALS_DETERMINEPROCESSCREDENTIAL_OFFSET))(this);
		}
	};
}
