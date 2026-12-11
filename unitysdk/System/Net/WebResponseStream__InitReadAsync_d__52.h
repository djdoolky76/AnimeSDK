#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/ReadState.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class BufferOffsetSize; }
namespace System::Net { class WebResponseStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBRESPONSESTREAM__INITREADASYNC_D__52_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A75AA0)
#define SYSTEM_NET_WEBRESPONSESTREAM__INITREADASYNC_D__52_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A76210)

namespace System::Net
{
	inline static constexpr unsigned int WebResponseStream__InitReadAsync_d__52_TypeDefinitionIndex = 50225;

	struct alignas(8) WebResponseStream__InitReadAsync_d__52
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x10
		::System::Net::BufferOffsetSize* _buffer_5__2; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding0[0x8];
		::System::Threading::CancellationToken cancellationToken; // 0x40
		::System::Net::WebResponseStream* __4__this; // 0x48
		::System::Int32 _position_5__4; // 0x50
		::System::Net::ReadState _state_5__3; // 0x54
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM__INITREADASYNC_D__52_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM__INITREADASYNC_D__52_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
