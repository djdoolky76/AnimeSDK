#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/ConfiguredTaskAwaitable_ConfiguredTaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS___C__DISPLAYCLASS0_0___RUNSYNC_B__0_D_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD5889B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS___C__DISPLAYCLASS0_0___RUNSYNC_B__0_D_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD588DF0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int AsyncHelpers___c__DisplayClass0_0___RunSync_b__0_d_TypeDefinitionIndex = 40987;

	struct alignas(8) AsyncHelpers___c__DisplayClass0_0___RunSync_b__0_d
	{
		::System::Runtime::CompilerServices::ConfiguredTaskAwaitable_ConfiguredTaskAwaiter __u__1; // 0x10
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder; // 0x20
		::System::Object* __4__this; // 0x40
		::System::Int32 __1__state; // 0x48

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS___C__DISPLAYCLASS0_0___RUNSYNC_B__0_D_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS___C__DISPLAYCLASS0_0___RUNSYNC_B__0_D_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
