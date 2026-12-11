#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/AbstractAWSSigner.h"
#include "unitysdk/Amazon/Runtime/Internal/Auth/ClientProtocol.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Auth { class AWS4aSigningResult; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace Amazon::Runtime::SharedInterfaces { class IAWSSigV4aProvider; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_GET_PROTOCOL_OFFSET UNITYSDK_OFFSET(0xD623440)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_PRESIGN4A_OFFSET UNITYSDK_OFFSET(0xD623610)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGNCHUNK_OFFSET UNITYSDK_OFFSET(0xD5DC8E0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGNREQUEST_OFFSET UNITYSDK_OFFSET(0xD622C70)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGNTRAILINGHEADERCHUNK_OFFSET UNITYSDK_OFFSET(0xD5DB1C0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGN_1_OFFSET UNITYSDK_OFFSET(0xD6234F0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGN_OFFSET UNITYSDK_OFFSET(0xD6233E0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD623750)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD622D90)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DA240)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int AWS4aSignerCRTWrapper_TypeDefinitionIndex = 41442;

	class AWS4aSignerCRTWrapper : public ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner
	{
	public:
		static ::System::Object** StaticGet__lock()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AWS4aSignerCRTWrapper_TypeDefinitionIndex)->GetStaticField(0x2918, 2);
		}
		static ::Amazon::Runtime::SharedInterfaces::IAWSSigV4aProvider** StaticGet__awsSigV4AProvider()
		{
			return (::Amazon::Runtime::SharedInterfaces::IAWSSigV4aProvider**)Il2CppClass::FromTypeDefinitionIndex(AWS4aSignerCRTWrapper_TypeDefinitionIndex)->GetStaticField(0x2920, 2);
		}
		// static const ::System::String* CRT_WRAPPER_ASSEMBLY_NAME; // 0x0
		// static const ::System::String* CRT_WRAPPER_NUGET_PACKGE_NAME; // 0x0
		// static const ::System::String* CRT_WRAPPER_CLASS_NAME; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Boolean B2E7EF6A745290F9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER__CTOR_1_OFFSET))(this, B2E7EF6A745290F9);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER__CCTOR_OFFSET))();
		}

		::Amazon::Runtime::Internal::Auth::AWS4aSigningResult* SignRequest(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4aSigningResult*(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGNREQUEST_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A);
		}

		::System::String* SignTrailingHeaderChunk(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* FA591E5FC37C3B6A, ::System::String* F7ACA87D2B9D5433, ::Amazon::Runtime::Internal::Auth::AWS4aSigningResult* EFEAE7F1E2DC3341)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::Amazon::Runtime::Internal::Auth::AWS4aSigningResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGNTRAILINGHEADERCHUNK_OFFSET))(this, FA591E5FC37C3B6A, F7ACA87D2B9D5433, EFEAE7F1E2DC3341);
		}

		::System::Void Sign(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::System::String* E195B614FC95CA30, ::System::String* F1077A1799F60F42)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGN_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, E195B614FC95CA30, F1077A1799F60F42);
		}

		::Amazon::Runtime::Internal::Auth::ClientProtocol get_Protocol()
		{
			return ((::Amazon::Runtime::Internal::Auth::ClientProtocol(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_GET_PROTOCOL_OFFSET))(this);
		}

		::System::String* SignChunk(::System::IO::Stream* A5B13249E207A1ED, ::System::String* F7ACA87D2B9D5433, ::Amazon::Runtime::Internal::Auth::AWS4aSigningResult* EFEAE7F1E2DC3341)
		{
			return ((::System::String*(*)(::PVOID, ::System::IO::Stream*, ::System::String*, ::Amazon::Runtime::Internal::Auth::AWS4aSigningResult*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGNCHUNK_OFFSET))(this, A5B13249E207A1ED, F7ACA87D2B9D5433, EFEAE7F1E2DC3341);
		}

		::System::Void Sign_1(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_SIGN_1_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A);
		}

		::Amazon::Runtime::Internal::Auth::AWS4aSigningResult* Presign4a(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A, ::System::String* A174301A42554A98, ::System::String* A683CA74EF2CA1D0)
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4aSigningResult*(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4ASIGNERCRTWRAPPER_PRESIGN4A_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A, A174301A42554A98, A683CA74EF2CA1D0);
		}
	};
}
