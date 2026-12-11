#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Net/WebExceptionStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"
#include "unitysdk/System/DateTime.h"

namespace Amazon::Runtime { class AmazonServiceException; }
namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::Runtime::Internal { class RetryCapacity; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace Amazon::Runtime::Internal::Util { class ILogger; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_RETRYPOLICY_CONTAINERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xD5A3D30)
#define AMAZON_RUNTIME_RETRYPOLICY_GETRETRYCAPACITYKEY_OFFSET UNITYSDK_OFFSET(0xD5A4E80)
#define AMAZON_RUNTIME_RETRYPOLICY_GETWEBDATA_OFFSET UNITYSDK_OFFSET(0xD5A3CC0)
#define AMAZON_RUNTIME_RETRYPOLICY_GET_ERRORCODESTORETRYON_OFFSET UNITYSDK_OFFSET(0xD5A6A80)
#define AMAZON_RUNTIME_RETRYPOLICY_GET_HTTPSTATUSCODESTORETRYON_OFFSET UNITYSDK_OFFSET(0xD5A3B20)
#define AMAZON_RUNTIME_RETRYPOLICY_GET_LOGGER_OFFSET UNITYSDK_OFFSET(0xD5A53A0)
#define AMAZON_RUNTIME_RETRYPOLICY_GET_MAXRETRIES_OFFSET UNITYSDK_OFFSET(0xD5A6AA0)
#define AMAZON_RUNTIME_RETRYPOLICY_GET_RETRYCAPACITY_OFFSET UNITYSDK_OFFSET(0xD5A3E00)
#define AMAZON_RUNTIME_RETRYPOLICY_GET_THROTTLINGERRORCODES_OFFSET UNITYSDK_OFFSET(0xD5A3DF0)
#define AMAZON_RUNTIME_RETRYPOLICY_GET_TIMEOUTERRORCODESTORETRYON_OFFSET UNITYSDK_OFFSET(0xD5A3B30)
#define AMAZON_RUNTIME_RETRYPOLICY_GET_WEBEXCEPTIONSTATUSESTORETRYON_OFFSET UNITYSDK_OFFSET(0xD5A5390)
#define AMAZON_RUNTIME_RETRYPOLICY_ISCLOCKSKEW_OFFSET UNITYSDK_OFFSET(0xD5A53B0)
#define AMAZON_RUNTIME_RETRYPOLICY_ISSERVICETIMEOUTERROR_OFFSET UNITYSDK_OFFSET(0xD5A43A0)
#define AMAZON_RUNTIME_RETRYPOLICY_ISTHROTTLINGERROR_OFFSET UNITYSDK_OFFSET(0xD5A6910)
#define AMAZON_RUNTIME_RETRYPOLICY_ISTRANSIENTERROR_OFFSET UNITYSDK_OFFSET(0xD5A4490)
#define AMAZON_RUNTIME_RETRYPOLICY_ISTRANSIENTSSLERROR_OFFSET UNITYSDK_OFFSET(0xD5A4A40)
#define AMAZON_RUNTIME_RETRYPOLICY_NOTIFYSUCCESS_OFFSET UNITYSDK_OFFSET(0xD5A6A90)
#define AMAZON_RUNTIME_RETRYPOLICY_OBTAINSENDTOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD5A4BF0)
#define AMAZON_RUNTIME_RETRYPOLICY_OBTAINSENDTOKEN_OFFSET UNITYSDK_OFFSET(0xD5A4E70)
#define AMAZON_RUNTIME_RETRYPOLICY_ONRETRY_1_OFFSET UNITYSDK_OFFSET(0xD5A6A50)
#define AMAZON_RUNTIME_RETRYPOLICY_ONRETRY_2_OFFSET UNITYSDK_OFFSET(0xD5A6AB0)
#define AMAZON_RUNTIME_RETRYPOLICY_ONRETRY_OFFSET UNITYSDK_OFFSET(0xD5A4B10)
#define AMAZON_RUNTIME_RETRYPOLICY_RETRYASYNC_OFFSET UNITYSDK_OFFSET(0xD5A4B20)
#define AMAZON_RUNTIME_RETRYPOLICY_RETRY_OFFSET UNITYSDK_OFFSET(0xD5783B0)
#define AMAZON_RUNTIME_RETRYPOLICY_SET_ERRORCODESTORETRYON_OFFSET UNITYSDK_OFFSET(0xD5A4E60)
#define AMAZON_RUNTIME_RETRYPOLICY_SET_HTTPSTATUSCODESTORETRYON_OFFSET UNITYSDK_OFFSET(0xD5A4C30)
#define AMAZON_RUNTIME_RETRYPOLICY_SET_LOGGER_OFFSET UNITYSDK_OFFSET(0xD5A6A40)
#define AMAZON_RUNTIME_RETRYPOLICY_SET_MAXRETRIES_OFFSET UNITYSDK_OFFSET(0xD5A6A70)
#define AMAZON_RUNTIME_RETRYPOLICY_SET_RETRYCAPACITY_OFFSET UNITYSDK_OFFSET(0xD5A4B00)
#define AMAZON_RUNTIME_RETRYPOLICY_SET_THROTTLINGERRORCODES_OFFSET UNITYSDK_OFFSET(0xD5A6900)
#define AMAZON_RUNTIME_RETRYPOLICY_SET_TIMEOUTERRORCODESTORETRYON_OFFSET UNITYSDK_OFFSET(0xD5A4C40)
#define AMAZON_RUNTIME_RETRYPOLICY_SET_WEBEXCEPTIONSTATUSESTORETRYON_OFFSET UNITYSDK_OFFSET(0xD5A4390)
#define AMAZON_RUNTIME_RETRYPOLICY_TRYPARSEDATEHEADER_OFFSET UNITYSDK_OFFSET(0xD5A3B40)
#define AMAZON_RUNTIME_RETRYPOLICY_TRYPARSEEXCEPTIONMESSAGE_OFFSET UNITYSDK_OFFSET(0xD5A67B0)
#define AMAZON_RUNTIME_RETRYPOLICY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5A4C50)
#define AMAZON_RUNTIME_RETRYPOLICY__CTOR_OFFSET UNITYSDK_OFFSET(0xD5A3E10)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int RetryPolicy_TypeDefinitionIndex = 41080;

	class RetryPolicy : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_definiteClockSkewErrorCodes()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RetryPolicy_TypeDefinitionIndex)->GetStaticField(0x13E8, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_possibleClockSkewErrorCodes()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(RetryPolicy_TypeDefinitionIndex)->GetStaticField(0x13F0, 2);
		}
		static ::System::TimeSpan* StaticGet_clockSkewMaxThreshold()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(RetryPolicy_TypeDefinitionIndex)->GetStaticField(0x160, 1);
		}
		// static const ::System::String* sslErrorZeroReturn; // 0x0
		// static const ::System::String* clockSkewMessageFormat; // 0x0
		// static const ::System::String* clockSkewUpdatedFormat; // 0x0
		// static const ::System::String* clockSkewMessageParen; // 0x0
		// static const ::System::String* clockSkewMessagePlusSeparator; // 0x0
		// static const ::System::String* clockSkewMessageMinusSeparator; // 0x0
		::System::Collections::Generic::ICollection_1<::System::String*>* _TimeoutErrorCodesToRetryOn_k__BackingField; // 0x10
		::System::Collections::Generic::ICollection_1<::System::Net::WebExceptionStatus>* _WebExceptionStatusesToRetryOn_k__BackingField; // 0x18
		::Amazon::Runtime::Internal::Util::ILogger* _Logger_k__BackingField; // 0x20
		::System::Collections::Generic::ICollection_1<::System::String*>* _ThrottlingErrorCodes_k__BackingField; // 0x28
		::System::Collections::Generic::ICollection_1<::System::Net::HttpStatusCode>* _HttpStatusCodesToRetryOn_k__BackingField; // 0x30
		::Amazon::Runtime::Internal::RetryCapacity* _RetryCapacity_k__BackingField; // 0x38
		::System::Collections::Generic::ICollection_1<::System::String*>* _ErrorCodesToRetryOn_k__BackingField; // 0x40
		::System::Int32 _MaxRetries_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY__CCTOR_OFFSET))();
		}

		::System::Collections::Generic::ICollection_1<::System::Net::HttpStatusCode>* get_HttpStatusCodesToRetryOn()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::Net::HttpStatusCode>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GET_HTTPSTATUSCODESTORETRYON_OFFSET))(this);
		}

		::System::Collections::Generic::ICollection_1<::System::String*>* get_TimeoutErrorCodesToRetryOn()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GET_TIMEOUTERRORCODESTORETRYON_OFFSET))(this);
		}

		static ::System::Boolean TryParseDateHeader(::Amazon::Runtime::AmazonServiceException* B3ECA59727097085, ::System::DateTime& F4FE531E576C1D51)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::AmazonServiceException*, ::System::DateTime&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_TRYPARSEDATEHEADER_OFFSET))(B3ECA59727097085, F4FE531E576C1D51);
		}

		static ::System::Boolean ContainErrorMessage(::System::Exception* E0E1EC7099D70548, ::System::Collections::Generic::HashSet_1<::System::String*>* FAB2D21032A70E4C)
		{
			return ((::System::Boolean(*)(::System::Exception*, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_CONTAINERRORMESSAGE_OFFSET))(E0E1EC7099D70548, FAB2D21032A70E4C);
		}

		::System::Collections::Generic::ICollection_1<::System::String*>* get_ThrottlingErrorCodes()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GET_THROTTLINGERRORCODES_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::RetryCapacity* get_RetryCapacity()
		{
			return ((::Amazon::Runtime::Internal::RetryCapacity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GET_RETRYCAPACITY_OFFSET))(this);
		}

		::System::Void set_WebExceptionStatusesToRetryOn(::System::Collections::Generic::ICollection_1<::System::Net::WebExceptionStatus>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::Net::WebExceptionStatus>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_SET_WEBEXCEPTIONSTATUSESTORETRYON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsServiceTimeoutError(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_ISSERVICETIMEOUTERROR_OFFSET))(this, E0E1EC7099D70548);
		}

		::System::Boolean IsTransientError(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_ISTRANSIENTERROR_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Void set_RetryCapacity(::Amazon::Runtime::Internal::RetryCapacity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::RetryCapacity*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_SET_RETRYCAPACITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean OnRetry(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Boolean AEDB2F4EBF8066AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_ONRETRY_OFFSET))(this, A4EB62C3BCA300DC, AEDB2F4EBF8066AB);
		}

		::System::Threading::Tasks::Task_1<::System::Boolean>* RetryAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_RETRYASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		static ::System::Boolean IsTransientSslError(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_ISTRANSIENTSSLERROR_OFFSET))(E0E1EC7099D70548);
		}

		::System::Threading::Tasks::Task* ObtainSendTokenAsync(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_OBTAINSENDTOKENASYNC_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Void set_HttpStatusCodesToRetryOn(::System::Collections::Generic::ICollection_1<::System::Net::HttpStatusCode>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::Net::HttpStatusCode>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_SET_HTTPSTATUSCODESTORETRYON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TimeoutErrorCodesToRetryOn(::System::Collections::Generic::ICollection_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_SET_TIMEOUTERRORCODESTORETRYON_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::Runtime::Internal::Transform::IWebResponseData* GetWebData(::Amazon::Runtime::AmazonServiceException* B3ECA59727097085)
		{
			return ((::Amazon::Runtime::Internal::Transform::IWebResponseData*(*)(::Amazon::Runtime::AmazonServiceException*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GETWEBDATA_OFFSET))(B3ECA59727097085);
		}

		::System::Void set_ErrorCodesToRetryOn(::System::Collections::Generic::ICollection_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_SET_ERRORCODESTORETRYON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ObtainSendToken(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_OBTAINSENDTOKEN_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		static ::System::String* GetRetryCapacityKey(::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::String*(*)(::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GETRETRYCAPACITYKEY_OFFSET))(F060E33C3417F783);
		}

		::System::Collections::Generic::ICollection_1<::System::Net::WebExceptionStatus>* get_WebExceptionStatusesToRetryOn()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::Net::WebExceptionStatus>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GET_WEBEXCEPTIONSTATUSESTORETRYON_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Util::ILogger* get_Logger()
		{
			return ((::Amazon::Runtime::Internal::Util::ILogger*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GET_LOGGER_OFFSET))(this);
		}

		::System::Boolean IsClockskew(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_ISCLOCKSKEW_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Void set_ThrottlingErrorCodes(::System::Collections::Generic::ICollection_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_SET_THROTTLINGERRORCODES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsThrottlingError(::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_ISTHROTTLINGERROR_OFFSET))(this, E0E1EC7099D70548);
		}

		::System::Void set_Logger(::Amazon::Runtime::Internal::Util::ILogger* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::Util::ILogger*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_SET_LOGGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean OnRetry_1(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Boolean AEDB2F4EBF8066AB, ::System::Boolean E0C382775058DF83)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_ONRETRY_1_OFFSET))(this, A4EB62C3BCA300DC, AEDB2F4EBF8066AB, E0C382775058DF83);
		}

		::System::Void set_MaxRetries(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_SET_MAXRETRIES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::ICollection_1<::System::String*>* get_ErrorCodesToRetryOn()
		{
			return ((::System::Collections::Generic::ICollection_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GET_ERRORCODESTORETRYON_OFFSET))(this);
		}

		::System::Boolean Retry(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::Exception* E0E1EC7099D70548)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_RETRY_OFFSET))(this, A4EB62C3BCA300DC, E0E1EC7099D70548);
		}

		::System::Void NotifySuccess(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_NOTIFYSUCCESS_OFFSET))(this, A4EB62C3BCA300DC);
		}

		::System::Int32 get_MaxRetries()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_GET_MAXRETRIES_OFFSET))(this);
		}

		static ::System::Boolean TryParseExceptionMessage(::Amazon::Runtime::AmazonServiceException* B3ECA59727097085, ::System::DateTime& F4FE531E576C1D51)
		{
			return ((::System::Boolean(*)(::Amazon::Runtime::AmazonServiceException*, ::System::DateTime&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_TRYPARSEEXCEPTIONMESSAGE_OFFSET))(B3ECA59727097085, F4FE531E576C1D51);
		}

		::System::Boolean OnRetry_2(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC)
		{
			return ((::System::Boolean(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_RETRYPOLICY_ONRETRY_2_OFFSET))(this, A4EB62C3BCA300DC);
		}
	};
}
