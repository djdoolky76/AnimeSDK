#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GCACMEEDBCJ;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GCACMEEDBCJ_OEMFKMKGCBP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x777E00)
#define GCACMEEDBCJ_OEMFKMKGCBP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GCACMEEDBCJ_OEMFKMKGCBP_TypeDefinitionIndex = 84787;

struct alignas(8) GCACMEEDBCJ_OEMFKMKGCBP
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x18];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::GCACMEEDBCJ* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCACMEEDBCJ_OEMFKMKGCBP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GCACMEEDBCJ_OEMFKMKGCBP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
