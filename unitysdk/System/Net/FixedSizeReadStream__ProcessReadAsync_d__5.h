#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class FixedSizeReadStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_FIXEDSIZEREADSTREAM__PROCESSREADASYNC_D__5_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A1D490)
#define SYSTEM_NET_FIXEDSIZEREADSTREAM__PROCESSREADASYNC_D__5_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A1D740)

namespace System::Net
{
	inline static constexpr unsigned int FixedSizeReadStream__ProcessReadAsync_d__5_TypeDefinitionIndex = 49949;

	struct alignas(8) FixedSizeReadStream__ProcessReadAsync_d__5
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x18
		::System::Byte _padding0[0x10];
		::Il2CppArray<::System::Byte>* buffer; // 0x30
		::System::Net::FixedSizeReadStream* __4__this; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::System::Int32 offset; // 0x50
		::System::Int32 __1__state; // 0x54
		::System::Int32 size; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_FIXEDSIZEREADSTREAM__PROCESSREADASYNC_D__5_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_FIXEDSIZEREADSTREAM__PROCESSREADASYNC_D__5_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
