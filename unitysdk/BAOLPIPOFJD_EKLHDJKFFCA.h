#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class FCJGEEGPFAC;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BAOLPIPOFJD_EKLHDJKFFCA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x776AC0)
#define BAOLPIPOFJD_EKLHDJKFFCA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BAOLPIPOFJD_EKLHDJKFFCA_TypeDefinitionIndex = 56733;

struct alignas(8) BAOLPIPOFJD_EKLHDJKFFCA
{
	::FCJGEEGPFAC* OONAELEFBDJ; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::System::Single GIBKGGBDLKJ; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x34

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAOLPIPOFJD_EKLHDJKFFCA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BAOLPIPOFJD_EKLHDJKFFCA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
