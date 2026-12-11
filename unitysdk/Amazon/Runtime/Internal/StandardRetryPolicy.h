#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RetryPolicy.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class CapacityManager; }
namespace System { class Exception; }
namespace System { class Random; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_CALCULATERETRYDELAY_OFFSET UNITYSDK_OFFSET(0xD5E1F30)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_CANRETRY_OFFSET UNITYSDK_OFFSET(0xD60F6F0)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_GET_CAPACITYMANAGERINSTANCE_OFFSET UNITYSDK_OFFSET(0xD60F870)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_GET_MAXBACKOFFINMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xD60F220)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_NOTIFYSUCCESS_OFFSET UNITYSDK_OFFSET(0xD5E0D80)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_ONRETRY_1_OFFSET UNITYSDK_OFFSET(0xD60EFC0)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_ONRETRY_2_OFFSET UNITYSDK_OFFSET(0xD60F6C0)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_ONRETRY_OFFSET UNITYSDK_OFFSET(0xD5E1170)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET UNITYSDK_OFFSET(0xD60F230)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYFOREXCEPTIONSYNC_1_OFFSET UNITYSDK_OFFSET(0xD5E24E0)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYFOREXCEPTIONSYNC_OFFSET UNITYSDK_OFFSET(0xD60F2A0)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYFOREXCEPTION_OFFSET UNITYSDK_OFFSET(0xD60F910)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYLIMITREACHED_OFFSET UNITYSDK_OFFSET(0xD60F5A0)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_SET_CAPACITYMANAGERINSTANCE_OFFSET UNITYSDK_OFFSET(0xD60F8B0)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_SET_MAXBACKOFFINMILLISECONDS_OFFSET UNITYSDK_OFFSET(0xD60F920)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_WAITBEFORERETRYASYNC_OFFSET UNITYSDK_OFFSET(0xD60EFF0)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_WAITBEFORERETRY_1_OFFSET UNITYSDK_OFFSET(0xD60F520)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_WAITBEFORERETRY_OFFSET UNITYSDK_OFFSET(0xD60F380)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD60EF30)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5E2230)
#define AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E1660)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int StandardRetryPolicy_TypeDefinitionIndex = 41368;

	class StandardRetryPolicy : public ::Amazon::Runtime::RetryPolicy
	{
	public:
		static ::System::Random** StaticGet__randomJitter()
		{
			return (::System::Random**)Il2CppClass::FromTypeDefinitionIndex(StandardRetryPolicy_TypeDefinitionIndex)->GetStaticField(0x2988, 2);
		}
		static ::Amazon::Runtime::Internal::CapacityManager** StaticGet__CapacityManagerInstance_k__BackingField()
		{
			return (::Amazon::Runtime::Internal::CapacityManager**)Il2CppClass::FromTypeDefinitionIndex(StandardRetryPolicy_TypeDefinitionIndex)->GetStaticField(0x2990, 2);
		}
		// static const ::System::Int32 INVALID_ENDPOINT_EXCEPTION_STATUSCODE = 0x1A5; // 0x0
		::System::Int32 _MaxBackoffInMilliseconds_k__BackingField; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 B09F5D44112751FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY__CTOR_OFFSET))(this, B09F5D44112751FC);
		}

		::System::Void _ctor_1(::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY__CTOR_1_OFFSET))(this, F060E33C3417F783);
		}

		::System::Boolean OnRetry(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Boolean AEDB2F4EBF8066AB, ::System::Boolean E0C382775058DF83)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_ONRETRY_OFFSET))(this, A4EB62C3BCA300DC, AEDB2F4EBF8066AB, E0C382775058DF83);
		}

		::System::Boolean OnRetry_1(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Boolean AEDB2F4EBF8066AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_ONRETRY_1_OFFSET))(this, A4EB62C3BCA300DC, AEDB2F4EBF8066AB);
		}

		::System::Threading::Tasks::Task* WaitBeforeRetryAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_WAITBEFORERETRYASYNC_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Int32 get_MaxBackoffInMilliseconds()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_GET_MAXBACKOFFINMILLISECONDS_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* RetryForExceptionAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYFOREXCEPTIONASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Boolean RetryForExceptionSync(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYFOREXCEPTIONSYNC_OFFSET))(this, E0E1EC7099D70548);
		}

		::System::Void NotifySuccess(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_NOTIFYSUCCESS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Void WaitBeforeRetry(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_WAITBEFORERETRY_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Boolean RetryLimitReached(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYLIMITREACHED_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Boolean OnRetry_2(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_ONRETRY_2_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Boolean CanRetry(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_CANRETRY_OFFSET))(this, A4EB62C3BCA300DC);
		}

		static ::Amazon::Runtime::Internal::CapacityManager* get_CapacityManagerInstance()
		{
			return ((::Amazon::Runtime::Internal::CapacityManager*(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_GET_CAPACITYMANAGERINSTANCE_OFFSET))();
		}

		::System::Boolean RetryForExceptionSync_1(::System::Exception* E0E1EC7099D70548, ::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Exception*, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYFOREXCEPTIONSYNC_1_OFFSET))(this, E0E1EC7099D70548, A4EB62C3BCA300DC);
		}

		static ::System::Void set_CapacityManagerInstance(::Amazon::Runtime::Internal::CapacityManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::CapacityManager*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_SET_CAPACITYMANAGERINSTANCE_OFFSET))(E195662459BB85EA);
		}

		::System::Boolean RetryForException(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_RETRYFOREXCEPTION_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		static ::System::Void WaitBeforeRetry_1(::System::Int32 E4F844C6246C2DD3, ::System::Int32 AE064B3A85F2E8FF)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_WAITBEFORERETRY_1_OFFSET))(E4F844C6246C2DD3, AE064B3A85F2E8FF);
		}

		::System::Void set_MaxBackoffInMilliseconds(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_SET_MAXBACKOFFINMILLISECONDS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Int32 CalculateRetryDelay(::System::Int32 E4F844C6246C2DD3, ::System::Int32 AE064B3A85F2E8FF)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_STANDARDRETRYPOLICY_CALCULATERETRYDELAY_OFFSET))(E4F844C6246C2DD3, AE064B3A85F2E8FF);
		}
	};
}
