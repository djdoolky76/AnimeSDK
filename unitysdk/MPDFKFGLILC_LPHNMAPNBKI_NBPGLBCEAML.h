#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class MPDFKFGLILC_LPHNMAPNBKI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPDFKFGLILC_LPHNMAPNBKI_NBPGLBCEAML_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7B5610)
#define MPDFKFGLILC_LPHNMAPNBKI_NBPGLBCEAML_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MPDFKFGLILC_LPHNMAPNBKI_NBPGLBCEAML_TypeDefinitionIndex = 59280;

struct alignas(8) MPDFKFGLILC_LPHNMAPNBKI_NBPGLBCEAML
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x20
	::MPDFKFGLILC_LPHNMAPNBKI* FNBOEMNMCMG; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x30
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x34
	::System::UInt64 ABMEDGDPAFB; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_NBPGLBCEAML_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LPHNMAPNBKI_NBPGLBCEAML_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
