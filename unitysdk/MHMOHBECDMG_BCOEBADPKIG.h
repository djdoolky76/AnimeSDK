#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class MHMOHBECDMG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }

#define MHMOHBECDMG_BCOEBADPKIG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ED0C0)
#define MHMOHBECDMG_BCOEBADPKIG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_BCOEBADPKIG_TypeDefinitionIndex = 70992;

struct alignas(8) MHMOHBECDMG_BCOEBADPKIG
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::Threading::CancellationTokenSource* LOGNENKHEHG; // 0x30
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x38
	::System::Boolean CMHAHEFIMEF; // 0x40
	::System::Boolean FBOCMODHOPM; // 0x41
	::System::Boolean JLNCOOBJKAO; // 0x42
	::System::Boolean JDFKDBBKJBI; // 0x43
	::System::Int32 MKKFGKAKCJO; // 0x44
	::System::Int32 LLOOFEFAFLC; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_BCOEBADPKIG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_BCOEBADPKIG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
