#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::IO { class MemoryStream; }
namespace System::Net { class BufferOffsetSize; }
namespace System::Net { class HttpWebRequest; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_HTTPWEBREQUEST___GETREWRITEHANDLER_B__271_0_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14664F10)
#define SYSTEM_NET_HTTPWEBREQUEST___GETREWRITEHANDLER_B__271_0_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x146653C0)

namespace System::Net
{
	inline static constexpr unsigned int HttpWebRequest___GetRewriteHandler_b__271_0_d_TypeDefinitionIndex = 49771;

	struct alignas(8) HttpWebRequest___GetRewriteHandler_b__271_0_d
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Net::BufferOffsetSize*> __t__builder; // 0x10
		::System::Byte _padding0[0x10];
		::System::Net::HttpWebRequest* __4__this; // 0x28
		::System::IO::MemoryStream* _ms_5__2; // 0x30
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x38
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTPWEBREQUEST___GETREWRITEHANDLER_B__271_0_D_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_HTTPWEBREQUEST___GETREWRITEHANDLER_B__271_0_D_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
