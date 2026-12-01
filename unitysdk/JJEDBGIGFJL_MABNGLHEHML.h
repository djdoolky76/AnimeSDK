#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class JJEDBGIGFJL;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define JJEDBGIGFJL_MABNGLHEHML_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88C6D0)
#define JJEDBGIGFJL_MABNGLHEHML_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int JJEDBGIGFJL_MABNGLHEHML_TypeDefinitionIndex = 87004;

struct alignas(8) JJEDBGIGFJL_MABNGLHEHML
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::JJEDBGIGFJL* FNBOEMNMCMG; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_MABNGLHEHML_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + JJEDBGIGFJL_MABNGLHEHML_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
