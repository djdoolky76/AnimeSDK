#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace Amazon::S3::Encryption::Internal { class SetupEncryptionHandler; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER__PREINVOKEASYNC_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD791DA0)
#define AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER__PREINVOKEASYNC_D__8_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD792120)

namespace Amazon::S3::Encryption::Internal
{
	inline static constexpr unsigned int SetupEncryptionHandler__PreInvokeAsync_d__8_TypeDefinitionIndex = 53706;

	struct alignas(8) SetupEncryptionHandler__PreInvokeAsync_d__8
	{
		::Amazon::S3::Encryption::Internal::SetupEncryptionHandler* __4__this; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x18
		::Amazon::Runtime::IExecutionContext* executionContext; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding0[0x8];
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER__PREINVOKEASYNC_D__8_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCRYPTION_INTERNAL_SETUPENCRYPTIONHANDLER__PREINVOKEASYNC_D__8_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
