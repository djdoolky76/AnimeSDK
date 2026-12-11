#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class WebOperation; }
namespace System::Net { class WebRequestStream; }
namespace System::Net { class WebResponseStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define SYSTEM_NET_WEBOPERATION__RUN_D__58_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A391D0)
#define SYSTEM_NET_WEBOPERATION__RUN_D__58_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A39C00)

namespace System::Net
{
	inline static constexpr unsigned int WebOperation__Run_d__58_TypeDefinitionIndex = 50037;

	struct alignas(8) WebOperation__Run_d__58
	{
		::System::Net::WebRequestStream* _requestStream_5__2; // 0x10
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x18
		::System::Net::WebOperation* __4__this; // 0x28
		::System::Object* __u__1; // 0x30
		::System::Byte _padding0[0x8];
		::System::Net::WebResponseStream* _stream_5__3; // 0x40
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder; // 0x48
		::System::Int32 __1__state; // 0x68

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION__RUN_D__58_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBOPERATION__RUN_D__58_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
