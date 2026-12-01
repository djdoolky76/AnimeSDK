#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MHMOHBECDMG;
namespace MoleMole { class FishMoveParam; }
namespace MoleMole { class FishPosConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_KIMABLJELLD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DED50)
#define MHMOHBECDMG_KIMABLJELLD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_KIMABLJELLD_TypeDefinitionIndex = 71012;

struct alignas(8) MHMOHBECDMG_KIMABLJELLD
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::MoleMole::FishMoveParam* FLNCLKLFPJP; // 0x38
	::MoleMole::FishPosConfig* PJKPODIEDEL; // 0x40
	::UnityEngine::Vector3 DPCGCDEJEJH; // 0x48
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x54
	::System::Single ILOLENCLNIN; // 0x60
	::System::Single JEDDMLCHING; // 0x64
	::System::Single DFLNAOOBMOF; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x6C
	::UnityEngine::Vector3 KMIHFIBDFLG; // 0x70
	::UnityEngine::Vector3 PGLDIJEKLMA; // 0x7C
	::System::Single FEJADPGALPE; // 0x88
	::System::Single LNOFAGDCPFM; // 0x8C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KIMABLJELLD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KIMABLJELLD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
