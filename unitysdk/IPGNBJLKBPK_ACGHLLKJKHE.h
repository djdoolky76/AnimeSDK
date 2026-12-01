#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueType.h"

class FLIAIFKGEGI;
class FNCAJPKKGHO;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IPGNBJLKBPK_ACGHLLKJKHE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F5FF0)
#define IPGNBJLKBPK_ACGHLLKJKHE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IPGNBJLKBPK_ACGHLLKJKHE_TypeDefinitionIndex = 69156;

struct alignas(8) IPGNBJLKBPK_ACGHLLKJKHE
{
	::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Collections::Generic::List_1<::FNCAJPKKGHO*>* IPCBPEKEJCA; // 0x28
	::FLIAIFKGEGI* FNDJFGOGKAO; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::MoleMole::HollowChessboard::HollowCell OPOHOFOEFJO; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGNBJLKBPK_ACGHLLKJKHE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IPGNBJLKBPK_ACGHLLKJKHE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
