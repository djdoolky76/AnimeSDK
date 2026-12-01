#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueType.h"

class MFMENAJEAEC;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MFMENAJEAEC_MCILJEDOINF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E55E0)
#define MFMENAJEAEC_MCILJEDOINF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MFMENAJEAEC_MCILJEDOINF_TypeDefinitionIndex = 58745;

struct alignas(8) MFMENAJEAEC_MCILJEDOINF
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH; // 0x20
	::MFMENAJEAEC* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x40
	::MoleMole::HollowChessboard::HollowCell AGJLDGDKILB; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMENAJEAEC_MCILJEDOINF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MFMENAJEAEC_MCILJEDOINF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
