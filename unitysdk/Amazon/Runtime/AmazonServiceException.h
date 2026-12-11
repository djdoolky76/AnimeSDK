#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ErrorType.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Exception.h"

namespace Amazon::Runtime { class RetryableDetails; }
namespace System { class String; }

#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_BUILDGENERICERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xD5B7910)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xD5B7AE0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_ERRORTYPE_OFFSET UNITYSDK_OFFSET(0xD5B79A0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_REQUESTID_OFFSET UNITYSDK_OFFSET(0xD5B7990)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_RETRYABLE_OFFSET UNITYSDK_OFFSET(0xD5B77D0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xD5B77E0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_SET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xD5B77C0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_SET_ERRORTYPE_OFFSET UNITYSDK_OFFSET(0xD5B79B0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_SET_REQUESTID_OFFSET UNITYSDK_OFFSET(0xD5B77F0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xD5B77B0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5B7760)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD54DBA0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD546BE0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0xD5B7800)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_5_OFFSET UNITYSDK_OFFSET(0xD5B79C0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_6_OFFSET UNITYSDK_OFFSET(0xD5B7AF0)
#define AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD546D50)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AmazonServiceException_TypeDefinitionIndex = 41131;

	class AmazonServiceException : public ::System::Exception
	{
	public:
		::System::String* requestId; // 0x90
		::System::String* errorCode; // 0x98
		::System::Net::HttpStatusCode statusCode; // 0xA0
		::Amazon::Runtime::ErrorType errorType; // 0xA4

		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, F50E3432EB28C8F0);
		}

		::System::Void _ctor_4(::System::String* E4F2DCCA5EBA2BCF, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_4_OFFSET))(this, E4F2DCCA5EBA2BCF, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_5(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668, ::Amazon::Runtime::ErrorType E23679BFAF490E51, ::System::String* A24737F408AC5048, ::System::String* B6D29A0189112A97, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*, ::Amazon::Runtime::ErrorType, ::System::String*, ::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_5_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668, E23679BFAF490E51, A24737F408AC5048, B6D29A0189112A97, F50E3432EB28C8F0);
		}

		::System::Void _ctor_6(::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION__CTOR_6_OFFSET))(this, BA89C783CA024668);
		}

		::System::Void set_StatusCode(::System::Net::HttpStatusCode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_SET_STATUSCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ErrorCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_SET_ERRORCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::RetryableDetails* get_Retryable()
		{
			return ((::Amazon::Runtime::RetryableDetails*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_RETRYABLE_OFFSET))(this);
		}

		::System::Net::HttpStatusCode get_StatusCode()
		{
			return ((::System::Net::HttpStatusCode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_STATUSCODE_OFFSET))(this);
		}

		::System::Void set_RequestId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_SET_REQUESTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_RequestId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_REQUESTID_OFFSET))(this);
		}

		::Amazon::Runtime::ErrorType get_ErrorType()
		{
			return ((::Amazon::Runtime::ErrorType(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_ERRORTYPE_OFFSET))(this);
		}

		static ::System::String* BuildGenericErrorMessage(::System::String* A24737F408AC5048, ::System::Net::HttpStatusCode F50E3432EB28C8F0)
		{
			return ((::System::String*(*)(::System::String*, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_BUILDGENERICERRORMESSAGE_OFFSET))(A24737F408AC5048, F50E3432EB28C8F0);
		}

		::System::Void set_ErrorType(::Amazon::Runtime::ErrorType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ErrorType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_SET_ERRORTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ErrorCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AMAZONSERVICEEXCEPTION_GET_ERRORCODE_OFFSET))(this);
		}
	};
}
