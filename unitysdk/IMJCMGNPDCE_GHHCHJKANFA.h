#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IMJCMGNPDCE_GHHCHJKANFA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x80BA50)
#define IMJCMGNPDCE_GHHCHJKANFA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IMJCMGNPDCE_GHHCHJKANFA_TypeDefinitionIndex = 88949;

struct alignas(4) IMJCMGNPDCE_GHHCHJKANFA
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::System::Int32 NGOCPEOMMPJ; // 0x28
	::System::Boolean JDFKDBBKJBI; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x30

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_GHHCHJKANFA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IMJCMGNPDCE_GHHCHJKANFA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
