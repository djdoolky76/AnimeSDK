#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::S3::Transfer::Internal { class OpenStreamCommand; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND__EXECUTEASYNC_D__9_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD6D0A10)
#define AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND__EXECUTEASYNC_D__9_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD6D0DA0)

namespace Amazon::S3::Transfer::Internal
{
	inline static constexpr unsigned int OpenStreamCommand__ExecuteAsync_d__9_TypeDefinitionIndex = 53224;

	struct alignas(8) OpenStreamCommand__ExecuteAsync_d__9
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::Object* __u__1; // 0x28
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x38
		::Amazon::S3::Transfer::Internal::OpenStreamCommand* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND__EXECUTEASYNC_D__9_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_S3_TRANSFER_INTERNAL_OPENSTREAMCOMMAND__EXECUTEASYNC_D__9_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
