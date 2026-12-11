#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RetryPolicy.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class CapacityManager; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_CALCULATERETRYDELAY_OFFSET UNITYSDK_OFFSET(0xD654C80)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_CANRETRY_OFFSET UNITYSDK_OFFSET(0xD654710)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_CONTAINERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xD654260)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_GET_MAXBACKOFFINMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xD655760)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_NOTIFYSUCCESS_OFFSET UNITYSDK_OFFSET(0xD6554D0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_ONRETRY_1_OFFSET UNITYSDK_OFFSET(0xD6554A0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_ONRETRY_2_OFFSET UNITYSDK_OFFSET(0xD655770)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_ONRETRY_OFFSET UNITYSDK_OFFSET(0xD654890)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET UNITYSDK_OFFSET(0xD655430)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYFOREXCEPTIONSYNC_1_OFFSET UNITYSDK_OFFSET(0xD654EF0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYFOREXCEPTIONSYNC_OFFSET UNITYSDK_OFFSET(0xD654400)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYFOREXCEPTION_OFFSET UNITYSDK_OFFSET(0xD654CF0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYLIMITREACHED_OFFSET UNITYSDK_OFFSET(0xD6542E0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_SET_MAXBACKOFFINMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xD6557A0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_WAITBEFORERETRYASYNC_OFFSET UNITYSDK_OFFSET(0xD655030)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_WAITBEFORERETRY_1_OFFSET UNITYSDK_OFFSET(0xD6079C0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_WAITBEFORERETRY_OFFSET UNITYSDK_OFFSET(0xD654B40)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6552B0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD654FD0)
#define AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0xD654D00)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int DefaultRetryPolicy_TypeDefinitionIndex = 41565;

	class DefaultRetryPolicy : public ::Amazon::Runtime::RetryPolicy
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet__netStandardRetryErrorMessages()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(DefaultRetryPolicy_TypeDefinitionIndex)->GetStaticField(0x2968, 2);
		}
		static ::Amazon::Runtime::Internal::CapacityManager** StaticGet__capacityManagerInstance()
		{
			return (::Amazon::Runtime::Internal::CapacityManager**)Il2CppClass::FromTypeDefinitionIndex(DefaultRetryPolicy_TypeDefinitionIndex)->GetStaticField(0x2970, 2);
		}
		// static const ::System::Int32 INVALID_ENDPOINT_EXCEPTION_STATUSCODE = 0x1A5; // 0x0
		::System::Int32 _MaxBackoffInMilliseconds_k__BackingField; // 0x50

		::System::Void _ctor(::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY__CTOR_OFFSET))(this, F060E33C3417F783);
		}

		::System::Void _ctor_1(::System::Int32 B09F5D44112751FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY__CTOR_1_OFFSET))(this, B09F5D44112751FC);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY__CCTOR_OFFSET))();
		}

		static ::System::Boolean ContainErrorMessage(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_CONTAINERRORMESSAGE_OFFSET))(E0E1EC7099D70548);
		}

		::System::Boolean RetryLimitReached(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYLIMITREACHED_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Boolean RetryForExceptionSync(::System::Exception* E0E1EC7099D70548, ::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Exception*, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYFOREXCEPTIONSYNC_OFFSET))(this, E0E1EC7099D70548, A4EB62C3BCA300DC);
		}

		::System::Boolean CanRetry(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_CANRETRY_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Boolean OnRetry(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Boolean AEDB2F4EBF8066AB, ::System::Boolean E0C382775058DF83)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_ONRETRY_OFFSET))(this, A4EB62C3BCA300DC, AEDB2F4EBF8066AB, E0C382775058DF83);
		}

		::System::Void WaitBeforeRetry(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_WAITBEFORERETRY_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Int32 CalculateRetryDelay(::System::Int32 E4F844C6246C2DD3, ::System::Int32 AE064B3A85F2E8FF)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_CALCULATERETRYDELAY_OFFSET))(E4F844C6246C2DD3, AE064B3A85F2E8FF);
		}

		::System::Boolean RetryForException(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYFOREXCEPTION_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Boolean RetryForExceptionSync_1(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYFOREXCEPTIONSYNC_1_OFFSET))(this, E0E1EC7099D70548);
		}

		::System::Threading::Tasks::Task* WaitBeforeRetryAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_WAITBEFORERETRYASYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::System::Void WaitBeforeRetry_1(::System::Int32 E4F844C6246C2DD3, ::System::Int32 AE064B3A85F2E8FF)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_WAITBEFORERETRY_1_OFFSET))(E4F844C6246C2DD3, AE064B3A85F2E8FF);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* RetryForExceptionAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Boolean OnRetry_1(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Boolean AEDB2F4EBF8066AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_ONRETRY_1_OFFSET))(this, A4EB62C3BCA300DC, AEDB2F4EBF8066AB);
		}

		::System::Void NotifySuccess(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_NOTIFYSUCCESS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Int32 get_MaxBackoffInMilliseconds()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_GET_MAXBACKOFFINMILLISECONDS_OFFSET))(this);
		}

		::System::Boolean OnRetry_2(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_ONRETRY_2_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void set_MaxBackoffInMilliseconds(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_DEFAULTRETRYPOLICY_SET_MAXBACKOFFINMILLISECONDS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
