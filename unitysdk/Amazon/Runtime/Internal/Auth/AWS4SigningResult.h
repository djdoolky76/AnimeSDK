#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/AWSSigningResultBase.h"
#include "unitysdk/System/DateTime.h"

namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT_GETSIGNINGKEY_OFFSET UNITYSDK_OFFSET(0xD5B3300)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT_GET_FORAUTHORIZATIONHEADER_OFFSET UNITYSDK_OFFSET(0xD5B3350)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT_GET_FORQUERYPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD5B34B0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xD5B32A0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD596380)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int AWS4SigningResult_TypeDefinitionIndex = 41118;

	class AWS4SigningResult : public ::Amazon::Runtime::Internal::Auth::AWSSigningResultBase
	{
	public:
		::Il2CppArray<::System::Byte>* _signingKey; // 0x30
		::Il2CppArray<::System::Byte>* _signature; // 0x38

		::System::Void _ctor(::System::String* E195B614FC95CA30, ::System::DateTime A8CBB4A2B11AECC5, ::System::String* A5931D378F05485D, ::System::String* FD659D32BFBF0722, ::Il2CppArray<::System::Byte>* B77CCC4092188B51, ::Il2CppArray<::System::Byte>* FA1E85B30E6631A7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::DateTime, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT__CTOR_OFFSET))(this, E195B614FC95CA30, A8CBB4A2B11AECC5, A5931D378F05485D, FD659D32BFBF0722, B77CCC4092188B51, FA1E85B30E6631A7);
		}

		::System::String* get_Signature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT_GET_SIGNATURE_OFFSET))(this);
		}

		::Il2CppArray<::System::Byte>* GetSigningKey()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT_GETSIGNINGKEY_OFFSET))(this);
		}

		::System::String* get_ForAuthorizationHeader()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT_GET_FORAUTHORIZATIONHEADER_OFFSET))(this);
		}

		::System::String* get_ForQueryParameters()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNINGRESULT_GET_FORQUERYPARAMETERS_OFFSET))(this);
		}
	};
}
