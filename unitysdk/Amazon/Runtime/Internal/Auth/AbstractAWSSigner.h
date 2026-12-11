#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/SigningAlgorithm.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class IClientConfig; }
namespace Amazon::Runtime { class ImmutableCredentials; }
namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::Runtime::Internal::Auth { class AWS4Signer; }
namespace Amazon::Runtime::Internal::Auth { class AWS4aSignerCRTWrapper; }
namespace Amazon::Runtime::Internal::Util { class RequestMetrics; }
namespace System { class String; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_COMPUTEHASH_1_OFFSET UNITYSDK_OFFSET(0xD60ED00)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_COMPUTEHASH_OFFSET UNITYSDK_OFFSET(0xD5E0520)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_GET_AWS4ASIGNERCRTWRAPPERINSTANCE_OFFSET UNITYSDK_OFFSET(0xD60E0C0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_GET_AWS4SIGNERINSTANCE_OFFSET UNITYSDK_OFFSET(0xD60EB00)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_GET_REQUIRESCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD60EC30)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_SELECTSIGNER_1_OFFSET UNITYSDK_OFFSET(0xD60E200)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_SELECTSIGNER_OFFSET UNITYSDK_OFFSET(0xD60E1E0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_SIGNASYNC_OFFSET UNITYSDK_OFFSET(0xD60E010)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_SIGN_OFFSET UNITYSDK_OFFSET(0xD60E070)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_USEV4SIGNING_OFFSET UNITYSDK_OFFSET(0xD60E300)
#define AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DF5F0)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int AbstractAWSSigner_TypeDefinitionIndex = 41367;

	class AbstractAWSSigner : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::Auth::AWS4aSignerCRTWrapper* _aws4aSignerCRTWrapper; // 0x10
		::System::Object* _lock; // 0x18
		::Amazon::Runtime::Internal::Auth::AWS4Signer* _aws4Signer; // 0x20
		::System::Boolean _RequiresCredentials_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER__CTOR_OFFSET))(this);
		}

		::System::Threading::Tasks::Task* SignAsync(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A, ::System::Threading::CancellationToken A4C19CAA06F8B520)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_SIGNASYNC_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A, A4C19CAA06F8B520);
		}

		::System::Void Sign(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* B2996F6881157A80, ::Amazon::Runtime::Internal::Util::RequestMetrics* B488A9FE04529795, ::Amazon::Runtime::ImmutableCredentials* FA6700F80303945A)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*, ::Amazon::Runtime::Internal::Util::RequestMetrics*, ::Amazon::Runtime::ImmutableCredentials*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_SIGN_OFFSET))(this, F57FC2D4DBE7DE61, B2996F6881157A80, B488A9FE04529795, FA6700F80303945A);
		}

		::Amazon::Runtime::Internal::Auth::AWS4aSignerCRTWrapper* get_AWS4aSignerCRTWrapperInstance()
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4aSignerCRTWrapper*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_GET_AWS4ASIGNERCRTWRAPPERINSTANCE_OFFSET))(this);
		}

		::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* SelectSigner(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_SELECTSIGNER_OFFSET))(this, F57FC2D4DBE7DE61, F060E33C3417F783);
		}

		static ::System::String* ComputeHash(::System::String* AB86B43DFE29D347, ::System::String* A2CCF1F4280C2261, ::Amazon::Runtime::SigningAlgorithm FFE812552551527F)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*, ::Amazon::Runtime::SigningAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_COMPUTEHASH_OFFSET))(AB86B43DFE29D347, A2CCF1F4280C2261, FFE812552551527F);
		}

		::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* SelectSigner_1(::Amazon::Runtime::Internal::Auth::AbstractAWSSigner* AECDF8A513D7FE66, ::System::Boolean FCC37A6DA00CB4C4, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*(*)(::PVOID, ::Amazon::Runtime::Internal::Auth::AbstractAWSSigner*, ::System::Boolean, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_SELECTSIGNER_1_OFFSET))(this, AECDF8A513D7FE66, FCC37A6DA00CB4C4, F57FC2D4DBE7DE61, F060E33C3417F783);
		}

		::System::Boolean get_RequiresCredentials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_GET_REQUIRESCREDENTIALS_OFFSET))(this);
		}

		static ::System::Boolean UseV4Signing(::System::Boolean FCC37A6DA00CB4C4, ::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::Runtime::IClientConfig* F060E33C3417F783)
		{
			return ((::System::Boolean(*)(::System::Boolean, ::Amazon::Runtime::Internal::IRequest*, ::Amazon::Runtime::IClientConfig*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_USEV4SIGNING_OFFSET))(FCC37A6DA00CB4C4, F57FC2D4DBE7DE61, F060E33C3417F783);
		}

		::Amazon::Runtime::Internal::Auth::AWS4Signer* get_AWS4SignerInstance()
		{
			return ((::Amazon::Runtime::Internal::Auth::AWS4Signer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_GET_AWS4SIGNERINSTANCE_OFFSET))(this);
		}

		static ::System::String* ComputeHash_1(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::String* A2CCF1F4280C2261, ::Amazon::Runtime::SigningAlgorithm FFE812552551527F)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::Amazon::Runtime::SigningAlgorithm))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_ABSTRACTAWSSIGNER_COMPUTEHASH_1_OFFSET))(AB86B43DFE29D347, A2CCF1F4280C2261, FFE812552551527F);
		}
	};
}
