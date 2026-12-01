#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueType.h"

class ANDPKOEOAAB;
class ANDPKOEOAAB_FHOIKLEKDIF;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define ANDPKOEOAAB_IGFHHINHCOK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BD010)
#define ANDPKOEOAAB_IGFHHINHCOK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ANDPKOEOAAB_IGFHHINHCOK_TypeDefinitionIndex = 48507;

struct alignas(8) ANDPKOEOAAB_IGFHHINHCOK
{
	::ANDPKOEOAAB* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::ANDPKOEOAAB_FHOIKLEKDIF* DKEOFKKMEGM; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDPKOEOAAB_IGFHHINHCOK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + ANDPKOEOAAB_IGFHHINHCOK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
