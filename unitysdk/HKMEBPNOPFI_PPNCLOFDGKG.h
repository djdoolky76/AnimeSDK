#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/IDBDLPLKKED.h"
#include "unitysdk/System/ValueType.h"

class BKHMHNFNLNP;
class BLCKPJOIGAD;
class FDAPAOACGGJ;
class HKMEBPNOPFI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HKMEBPNOPFI_PPNCLOFDGKG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x877E50)
#define HKMEBPNOPFI_PPNCLOFDGKG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HKMEBPNOPFI_PPNCLOFDGKG_TypeDefinitionIndex = 74095;

struct alignas(8) HKMEBPNOPFI_PPNCLOFDGKG
{
	::BLCKPJOIGAD* NEKIBNPPKCH; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::HKMEBPNOPFI* FNBOEMNMCMG; // 0x28
	::FDAPAOACGGJ* JAJDJOIBPFL; // 0x30
	::BKHMHNFNLNP* FPAPGPKHLND; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50
	::IDBDLPLKKED CEPENBBIBEC; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKMEBPNOPFI_PPNCLOFDGKG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HKMEBPNOPFI_PPNCLOFDGKG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
