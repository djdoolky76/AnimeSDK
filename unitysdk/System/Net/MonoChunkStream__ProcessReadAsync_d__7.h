#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class MonoChunkStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_MONOCHUNKSTREAM__PROCESSREADASYNC_D__7_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1465A0E0)
#define SYSTEM_NET_MONOCHUNKSTREAM__PROCESSREADASYNC_D__7_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x1465A490)

namespace System::Net
{
	inline static constexpr unsigned int MonoChunkStream__ProcessReadAsync_d__7_TypeDefinitionIndex = 49756;

	struct alignas(8) MonoChunkStream__ProcessReadAsync_d__7
	{
		::System::Threading::CancellationToken cancellationToken; // 0x10
		::System::Net::MonoChunkStream* __4__this; // 0x18
		::System::Object* __u__1; // 0x20
		::System::Byte _padding0[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x30
		::System::Byte _padding1[0x10];
		::Il2CppArray<::System::Byte>* _moreBytes_5__2; // 0x48
		::Il2CppArray<::System::Byte>* buffer; // 0x50
		::System::Int32 __1__state; // 0x58
		::System::Int32 size; // 0x5C
		::System::Int32 offset; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM__PROCESSREADASYNC_D__7_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MONOCHUNKSTREAM__PROCESSREADASYNC_D__7_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
