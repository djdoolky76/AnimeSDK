#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GHHPMNEPOOK_LIJBELHPPGO;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GHHPMNEPOOK_LIJBELHPPGO_CHEHKABNPEI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83A360)
#define GHHPMNEPOOK_LIJBELHPPGO_CHEHKABNPEI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GHHPMNEPOOK_LIJBELHPPGO_CHEHKABNPEI_TypeDefinitionIndex = 65847;

struct alignas(8) GHHPMNEPOOK_LIJBELHPPGO_CHEHKABNPEI
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::GHHPMNEPOOK_LIJBELHPPGO* FNBOEMNMCMG; // 0x20
	::System::Int32 MKKFGKAKCJO; // 0x28

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_LIJBELHPPGO_CHEHKABNPEI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GHHPMNEPOOK_LIJBELHPPGO_CHEHKABNPEI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
