#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/AWSSigningResultBase.h"
#include "unitysdk/System/DateTime.h"

namespace Amazon::Runtime { class ImmutableCredentials; }
namespace System { class String; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD57F0C0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_FORAUTHORIZATIONHEADER_OFFSET UNITYSDK_OFFSET(0xD57F150)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_PRESIGNEDURI_OFFSET UNITYSDK_OFFSET(0xD57F0D0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_REGIONSET_OFFSET UNITYSDK_OFFSET(0xD57F2B0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_SERVICE_OFFSET UNITYSDK_OFFSET(0xD57F0B0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_SIGNATURE_OFFSET UNITYSDK_OFFSET(0xD57F0E0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD57F0F0)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int AWS4aSigningResult_TypeDefinitionIndex = 40934;

	class AWS4aSigningResult : public ::Amazon::Runtime::Internal::Auth::AWSSigningResultBase
	{
	public:
		::System::String* _regionSet; // 0x30
		::System::String* _signature; // 0x38
		::System::String* _service; // 0x40
		::System::String* _presignedUri; // 0x48
		::Amazon::Runtime::ImmutableCredentials* _credentials; // 0x50

		::System::Void _ctor(::System::String* E195B614FC95CA30, ::System::DateTime A8CBB4A2B11AECC5, ::System::String* A5931D378F05485D, ::System::String* FD659D32BFBF0722, ::System::String* AD007F58629E53C0, ::System::String* FA1E85B30E6631A7, ::System::String* A174301A42554A98, ::System::String* F0BD20F53EDADC19, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::DateTime, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT__CTOR_OFFSET))(this, E195B614FC95CA30, A8CBB4A2B11AECC5, A5931D378F05485D, FD659D32BFBF0722, AD007F58629E53C0, FA1E85B30E6631A7, A174301A42554A98, F0BD20F53EDADC19, FA6700F80303945A);
		}

		::System::String* get_Service()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_SERVICE_OFFSET))(this);
		}

		::Amazon::Runtime::ImmutableCredentials* get_Credentials()
		{
			return ((::Amazon::Runtime::ImmutableCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::String* get_PresignedUri()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_PRESIGNEDURI_OFFSET))(this);
		}

		::System::String* get_Signature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_SIGNATURE_OFFSET))(this);
		}

		::System::String* get_ForAuthorizationHeader()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_FORAUTHORIZATIONHEADER_OFFSET))(this);
		}

		::System::String* get_RegionSet()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNINGRESULT_GET_REGIONSET_OFFSET))(this);
		}
	};
}
