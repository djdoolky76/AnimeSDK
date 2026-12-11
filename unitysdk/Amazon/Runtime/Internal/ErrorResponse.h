#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ErrorType.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_CODE_OFFSET UNITYSDK_OFFSET(0xD5E0950)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_INNEREXCEPTION_OFFSET UNITYSDK_OFFSET(0xD5E0990)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD5E0930)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_REQUESTID_OFFSET UNITYSDK_OFFSET(0xD5E0920)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xD5E0940)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD5E09A0)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_CODE_OFFSET UNITYSDK_OFFSET(0xD5E0960)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_INNEREXCEPTION_OFFSET UNITYSDK_OFFSET(0xD5E0970)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0xD5E0910)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_REQUESTID_OFFSET UNITYSDK_OFFSET(0xD5E09C0)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_STATUSCODE_OFFSET UNITYSDK_OFFSET(0xD5E0900)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD5E0980)
#define AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD5E09B0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ErrorResponse_TypeDefinitionIndex = 41234;

	class ErrorResponse : public ::System::Object
	{
	public:
		::System::String* _Code_k__BackingField; // 0x10
		::System::String* _RequestId_k__BackingField; // 0x18
		::System::Exception* _InnerException_k__BackingField; // 0x20
		::System::String* _Message_k__BackingField; // 0x28
		::Amazon::Runtime::ErrorType _Type_k__BackingField; // 0x30
		::System::Net::HttpStatusCode _StatusCode_k__BackingField; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_StatusCode(::System::Net::HttpStatusCode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::HttpStatusCode))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_STATUSCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Message(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_MESSAGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_RequestId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_REQUESTID_OFFSET))(this);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_MESSAGE_OFFSET))(this);
		}

		::System::Net::HttpStatusCode get_StatusCode()
		{
			return ((::System::Net::HttpStatusCode(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_STATUSCODE_OFFSET))(this);
		}

		::System::String* get_Code()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_CODE_OFFSET))(this);
		}

		::System::Void set_Code(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_CODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InnerException(::System::Exception* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_INNEREXCEPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Type(::Amazon::Runtime::ErrorType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::ErrorType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Exception* get_InnerException()
		{
			return ((::System::Exception*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_INNEREXCEPTION_OFFSET))(this);
		}

		::Amazon::Runtime::ErrorType get_Type()
		{
			return ((::Amazon::Runtime::ErrorType(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_RequestId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ERRORRESPONSE_SET_REQUESTID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
