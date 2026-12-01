#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class CNKECLEJDJM_LHKNDJIDHPA;
class MEFOOHMCOBI;
class NKPLAEFBOIJ;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CNKECLEJDJM_GIIABEHACFE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77BD90)
#define CNKECLEJDJM_GIIABEHACFE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int CNKECLEJDJM_GIIABEHACFE_TypeDefinitionIndex = 68063;

struct alignas(8) CNKECLEJDJM_GIIABEHACFE
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::NKPLAEFBOIJ* EABOFIEFIDM; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x28
	::CNKECLEJDJM_LHKNDJIDHPA* OOMGAGHBEOA; // 0x30
	::MEFOOHMCOBI* KLJMBICLDOB; // 0x38
	::System::Single DHPBGENPFDH; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNKECLEJDJM_GIIABEHACFE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CNKECLEJDJM_GIIABEHACFE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
