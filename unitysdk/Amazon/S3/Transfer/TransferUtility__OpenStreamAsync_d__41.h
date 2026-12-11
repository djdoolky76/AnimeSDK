#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Transfer { class TransferUtility; }
namespace System { class Object; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__OPENSTREAMASYNC_D__41_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD76AE80)
#define AMAZON_S3_TRANSFER_TRANSFERUTILITY__OPENSTREAMASYNC_D__41_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD76B210)

namespace Amazon::S3::Transfer
{
	inline static constexpr unsigned int TransferUtility__OpenStreamAsync_d__41_TypeDefinitionIndex = 53583;

	struct alignas(8) TransferUtility__OpenStreamAsync_d__41
	{
		::System::String* bucketName; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::IO::Stream*> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::Amazon::S3::Transfer::TransferUtility* __4__this; // 0x30
		::System::Object* __u__1; // 0x38
		::System::Byte _padding1[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x48
		::System::String* key; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__OPENSTREAMASYNC_D__41_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_TRANSFERUTILITY__OPENSTREAMASYNC_D__41_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
