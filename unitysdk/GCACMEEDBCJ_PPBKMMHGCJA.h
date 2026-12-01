#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class GCACMEEDBCJ;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GCACMEEDBCJ_PPBKMMHGCJA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88E6B0)
#define GCACMEEDBCJ_PPBKMMHGCJA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GCACMEEDBCJ_PPBKMMHGCJA_TypeDefinitionIndex = 84784;

struct alignas(8) GCACMEEDBCJ_PPBKMMHGCJA
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x8];
	::System::Object* MGBKFBMAKOC; // 0x28
	::System::Byte _padding1[0x10];
	::GCACMEEDBCJ* FNBOEMNMCMG; // 0x40
	::System::Int32 FPLCJIMDHCB; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCACMEEDBCJ_PPBKMMHGCJA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GCACMEEDBCJ_PPBKMMHGCJA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
