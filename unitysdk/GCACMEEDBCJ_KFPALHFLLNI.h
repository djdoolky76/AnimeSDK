#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

class GCACMEEDBCJ;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GCACMEEDBCJ_KFPALHFLLNI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F5C10)
#define GCACMEEDBCJ_KFPALHFLLNI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GCACMEEDBCJ_KFPALHFLLNI_TypeDefinitionIndex = 84786;

struct alignas(8) GCACMEEDBCJ_KFPALHFLLNI
{
	::GCACMEEDBCJ* FNBOEMNMCMG; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Int32> HJMHMPNCNCK; // 0x38
	::System::Byte _padding1[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCACMEEDBCJ_KFPALHFLLNI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GCACMEEDBCJ_KFPALHFLLNI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
