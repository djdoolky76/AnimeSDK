#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GCACMEEDBCJ;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GCACMEEDBCJ_CKOFICNCLCC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x804A80)
#define GCACMEEDBCJ_CKOFICNCLCC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GCACMEEDBCJ_CKOFICNCLCC_TypeDefinitionIndex = 84788;

struct alignas(8) GCACMEEDBCJ_CKOFICNCLCC
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::GCACMEEDBCJ* FNBOEMNMCMG; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x38
	::System::Boolean GHKMLLFNKIG; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCACMEEDBCJ_CKOFICNCLCC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GCACMEEDBCJ_CKOFICNCLCC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
