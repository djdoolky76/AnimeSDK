#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class GHHPMNEPOOK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GHHPMNEPOOK_GPHLJHOMLFO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x856080)
#define GHHPMNEPOOK_GPHLJHOMLFO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GHHPMNEPOOK_GPHLJHOMLFO_TypeDefinitionIndex = 65844;

struct alignas(8) GHHPMNEPOOK_GPHLJHOMLFO
{
	::GHHPMNEPOOK* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Int32 MKKFGKAKCJO; // 0x28
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x2C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_GPHLJHOMLFO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_GPHLJHOMLFO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
