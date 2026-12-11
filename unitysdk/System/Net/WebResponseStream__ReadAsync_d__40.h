#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System::Net { class WebCompletionSource; }
namespace System::Net { class WebResponseStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBRESPONSESTREAM__READASYNC_D__40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A735D0)
#define SYSTEM_NET_WEBRESPONSESTREAM__READASYNC_D__40_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A741A0)

namespace System::Net
{
	inline static constexpr unsigned int WebResponseStream__ReadAsync_d__40_TypeDefinitionIndex = 50221;

	struct alignas(8) WebResponseStream__ReadAsync_d__40
	{
		::System::Net::WebCompletionSource* _completion_5__2; // 0x10
		::System::Threading::CancellationToken cancellationToken; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Int32> __t__builder; // 0x20
		::System::Byte _padding0[0x10];
		::System::Exception* _throwMe_5__4; // 0x38
		::System::Object* __u__1; // 0x40
		::System::Byte _padding1[0x8];
		::System::Net::WebResponseStream* __4__this; // 0x50
		::Il2CppArray<::System::Byte>* buffer; // 0x58
		::System::Object* __u__2; // 0x60
		::System::Byte _padding2[0x8];
		::System::Int32 offset; // 0x70
		::System::Int32 __1__state; // 0x74
		::System::Int32 count; // 0x78
		::System::Int32 _nbytes_5__3; // 0x7C

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM__READASYNC_D__40_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBRESPONSESTREAM__READASYNC_D__40_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
