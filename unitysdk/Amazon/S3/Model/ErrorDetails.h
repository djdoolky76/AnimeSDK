#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_ERRORDETAILS_GET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xD6BFF60)
#define AMAZON_S3_MODEL_ERRORDETAILS_GET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xD6BFF50)
#define AMAZON_S3_MODEL_ERRORDETAILS_SET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xD6BFF30)
#define AMAZON_S3_MODEL_ERRORDETAILS_SET_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xD6BFF70)
#define AMAZON_S3_MODEL_ERRORDETAILS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BFF40)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ErrorDetails_TypeDefinitionIndex = 53141;

	class ErrorDetails : public ::System::Object
	{
	public:
		::System::String* errorMessage; // 0x10
		::System::String* errorCode; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ERRORDETAILS__CTOR_OFFSET))(this);
		}

		::System::Void set_ErrorCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ERRORDETAILS_SET_ERRORCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ErrorMessage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ERRORDETAILS_GET_ERRORMESSAGE_OFFSET))(this);
		}

		::System::String* get_ErrorCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ERRORDETAILS_GET_ERRORCODE_OFFSET))(this);
		}

		::System::Void set_ErrorMessage(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_ERRORDETAILS_SET_ERRORMESSAGE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
