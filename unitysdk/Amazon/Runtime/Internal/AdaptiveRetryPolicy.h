#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/StandardRetryPolicy.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class TokenBucket; }
namespace System { class Exception; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_GET_TOKENBUCKET_OFFSET UNITYSDK_OFFSET(0xD5E2110)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_NOTIFYSUCCESS_OFFSET UNITYSDK_OFFSET(0xD5E0B20)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_OBTAINSENDTOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD5E1050)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_OBTAINSENDTOKEN_OFFSET UNITYSDK_OFFSET(0xD5E16C0)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_ONRETRY_OFFSET UNITYSDK_OFFSET(0xD5E1130)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET UNITYSDK_OFFSET(0xD5E2470)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_SET_TOKENBUCKET_OFFSET UNITYSDK_OFFSET(0xD5E1460)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_WAITBEFORERETRYASYNC_OFFSET UNITYSDK_OFFSET(0xD5E1D00)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5E2120)
#define AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E1470)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AdaptiveRetryPolicy_TypeDefinitionIndex = 41239;

	class AdaptiveRetryPolicy : public ::Amazon::Runtime::Internal::StandardRetryPolicy
	{
	public:
		::Amazon::Runtime::Internal::TokenBucket* _TokenBucket_k__BackingField; // 0x58

		::System::Void _ctor(::System::Int32 B09F5D44112751FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY__CTOR_OFFSET))(this, B09F5D44112751FC);
		}

		::System::Void _ctor_1(::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void NotifySuccess(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_NOTIFYSUCCESS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Threading::Tasks::Task* ObtainSendTokenAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_OBTAINSENDTOKENASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Boolean OnRetry(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Boolean AEDB2F4EBF8066AB, ::System::Boolean E0C382775058DF83)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_ONRETRY_OFFSET))(this, A4EB62C3BCA300DC, AEDB2F4EBF8066AB, E0C382775058DF83);
		}

		::System::Void set_TokenBucket(::Amazon::Runtime::Internal::TokenBucket* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::TokenBucket*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_SET_TOKENBUCKET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ObtainSendToken(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_OBTAINSENDTOKEN_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Threading::Tasks::Task* WaitBeforeRetryAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_WAITBEFORERETRYASYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::Amazon::Runtime::Internal::TokenBucket* get_TokenBucket()
		{
			return ((::Amazon::Runtime::Internal::TokenBucket*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_GET_TOKENBUCKET_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* RetryForExceptionAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ADAPTIVERETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}
	};
}
