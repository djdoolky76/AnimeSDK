#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_ACCESSKEYID_OFFSET UNITYSDK_OFFSET(0xD59C060)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_DATETIME_OFFSET UNITYSDK_OFFSET(0xD59C070)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_ISO8601DATETIME_OFFSET UNITYSDK_OFFSET(0xD59C160)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_ISO8601DATE_OFFSET UNITYSDK_OFFSET(0xD59C080)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_SCOPE_OFFSET UNITYSDK_OFFSET(0xD59C040)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_SIGNEDHEADERS_OFFSET UNITYSDK_OFFSET(0xD59C050)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD57F130)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int AWSSigningResultBase_TypeDefinitionIndex = 41051;

	class AWSSigningResultBase : public ::System::Object
	{
	public:
		::System::String* _awsAccessKeyId; // 0x10
		::System::String* _scope; // 0x18
		::System::String* _signedHeaders; // 0x20
		::System::DateTime _originalDateTime; // 0x28

		::System::Void _ctor(::System::String* E195B614FC95CA30, ::System::DateTime A8CBB4A2B11AECC5, ::System::String* A5931D378F05485D, ::System::String* FD659D32BFBF0722)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::DateTime, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE__CTOR_OFFSET))(this, E195B614FC95CA30, A8CBB4A2B11AECC5, A5931D378F05485D, FD659D32BFBF0722);
		}

		::System::String* get_Scope()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_SCOPE_OFFSET))(this);
		}

		::System::String* get_SignedHeaders()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_SIGNEDHEADERS_OFFSET))(this);
		}

		::System::String* get_AccessKeyId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_ACCESSKEYID_OFFSET))(this);
		}

		::System::DateTime get_DateTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_DATETIME_OFFSET))(this);
		}

		::System::String* get_ISO8601Date()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_ISO8601DATE_OFFSET))(this);
		}

		::System::String* get_ISO8601DateTime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWSSIGNINGRESULTBASE_GET_ISO8601DATETIME_OFFSET))(this);
		}
	};
}
