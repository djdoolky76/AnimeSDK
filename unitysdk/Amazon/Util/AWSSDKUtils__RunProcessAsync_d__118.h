#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Util { class ProcessExecutionResult; }
namespace System { class String; }
namespace System::Diagnostics { class Process; }
namespace System::Diagnostics { class ProcessStartInfo; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_UTIL_AWSSDKUTILS__RUNPROCESSASYNC_D__118_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD66FDE0)
#define AMAZON_UTIL_AWSSDKUTILS__RUNPROCESSASYNC_D__118_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD670BC0)

namespace Amazon::Util
{
	inline static constexpr unsigned int AWSSDKUtils__RunProcessAsync_d__118_TypeDefinitionIndex = 41667;

	struct alignas(8) AWSSDKUtils__RunProcessAsync_d__118
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Diagnostics::Process* _process_5__2; // 0x20
		::System::Threading::Tasks::Task_1<::System::String*>* _standardOutputTask_5__4; // 0x28
		::System::Threading::Tasks::Task_1<::System::String*>* _standardErrorTask_5__3; // 0x30
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Amazon::Util::ProcessExecutionResult*> __t__builder; // 0x38
		::System::Byte _padding0[0x10];
		::System::Diagnostics::ProcessStartInfo* processStartInfo; // 0x50
		::System::Int32 __1__state; // 0x58

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS__RUNPROCESSASYNC_D__118_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_UTIL_AWSSDKUTILS__RUNPROCESSASYNC_D__118_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
