#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueType.h"

class FLIAIFKGEGI;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { class Action; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IPGNBJLKBPK_IICCKCINGLO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DE8D0)
#define IPGNBJLKBPK_IICCKCINGLO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IPGNBJLKBPK_IICCKCINGLO_TypeDefinitionIndex = 69152;

struct alignas(8) IPGNBJLKBPK_IICCKCINGLO
{
	::FLIAIFKGEGI* LJFDFDHPFLI; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Action* JPHOHPOBAHE; // 0x28
	::FLIAIFKGEGI* IPKDPKOPEPN; // 0x30
	::MoleMole::HollowChessboard::HollowEntity* FOBNFHNBOGH; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::MoleMole::HollowChessboard::HollowCell FEBIOMLIPDK; // 0x50
	::MoleMole::HollowChessboard::HollowCell MLMFCOCMPOI; // 0x5C
	::System::Int32 MKKFGKAKCJO; // 0x68

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPGNBJLKBPK_IICCKCINGLO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IPGNBJLKBPK_IICCKCINGLO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
