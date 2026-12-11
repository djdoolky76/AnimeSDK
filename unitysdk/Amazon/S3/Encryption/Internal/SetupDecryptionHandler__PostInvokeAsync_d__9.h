#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::S3::Encryption::Internal { class SetupDecryptionHandler; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER__POSTINVOKEASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD68F1C0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER__POSTINVOKEASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD68F590)

namespace Amazon::S3::Encryption::Internal
{
	inline static constexpr unsigned int SetupDecryptionHandler__PostInvokeAsync_d__9_TypeDefinitionIndex = 52988;

	struct alignas(8) SetupDecryptionHandler__PostInvokeAsync_d__9
	{
		::Amazon::S3::Encryption::Internal::SetupDecryptionHandler* __4__this; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding0[0x8];
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER__POSTINVOKEASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPDECRYPTIONHANDLER__POSTINVOKEASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
