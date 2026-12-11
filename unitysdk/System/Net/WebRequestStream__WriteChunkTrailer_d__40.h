#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Net { class WebRequestStream; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_NET_WEBREQUESTSTREAM__WRITECHUNKTRAILER_D__40_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x14A4F1E0)
#define SYSTEM_NET_WEBREQUESTSTREAM__WRITECHUNKTRAILER_D__40_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x14A4FE30)

namespace System::Net
{
	inline static constexpr unsigned int WebRequestStream__WriteChunkTrailer_d__40_TypeDefinitionIndex = 50125;

	struct alignas(8) WebRequestStream__WriteChunkTrailer_d__40
	{
		::System::Threading::CancellationTokenSource* _cts_5__2; // 0x10
		::System::Threading::Tasks::Task* _timeoutTask_5__3; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder; // 0x20
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__2; // 0x38
		::System::Object* __u__1; // 0x48
		::System::Byte _padding0[0x8];
		::System::Net::WebRequestStream* __4__this; // 0x58
		::System::Int32 __1__state; // 0x60

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__WRITECHUNKTRAILER_D__40_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + SYSTEM_NET_WEBREQUESTSTREAM__WRITECHUNKTRAILER_D__40_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
