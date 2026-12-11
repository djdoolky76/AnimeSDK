#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class AssumeRoleWithWebIdentityCredentials; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSTS_WebIdentity; }
namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class FileStream; }
namespace System::IO { class StreamReader; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__GENERATENEWCREDENTIALSASYNC_D__24_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD607A90)
#define AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__GENERATENEWCREDENTIALSASYNC_D__24_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD608840)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AssumeRoleWithWebIdentityCredentials__GenerateNewCredentialsAsync_d__24_TypeDefinitionIndex = 41353;

	struct alignas(8) AssumeRoleWithWebIdentityCredentials__GenerateNewCredentialsAsync_d__24
	{
		::System::Object* __u__1; // 0x10
		::System::Byte _padding0[0x8];
		::System::IO::StreamReader* _streamReader_5__5; // 0x20
		::System::Object* __u__2; // 0x28
		::System::Byte _padding1[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> __t__builder; // 0x38
		::System::Byte _padding2[0x10];
		::Amazon::Runtime::SharedInterfaces::ICoreAmazonSTS_WebIdentity* _coreStsClient_5__6; // 0x50
		::System::String* _token_5__2; // 0x58
		::System::IO::FileStream* _fileStream_5__4; // 0x60
		::Amazon::Runtime::AssumeRoleWithWebIdentityCredentials* __4__this; // 0x68
		::System::Int32 __1__state; // 0x70
		::System::Int32 _retry_5__3; // 0x74

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__GENERATENEWCREDENTIALSASYNC_D__24_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_ASSUMEROLEWITHWEBIDENTITYCREDENTIALS__GENERATENEWCREDENTIALSASYNC_D__24_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
