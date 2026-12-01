#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GHHPMNEPOOK;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GHHPMNEPOOK_NHEONHIIDOI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x804F10)
#define GHHPMNEPOOK_NHEONHIIDOI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GHHPMNEPOOK_NHEONHIIDOI_TypeDefinitionIndex = 65845;

struct alignas(8) GHHPMNEPOOK_NHEONHIIDOI
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::GHHPMNEPOOK* FNBOEMNMCMG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_NHEONHIIDOI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_NHEONHIIDOI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
