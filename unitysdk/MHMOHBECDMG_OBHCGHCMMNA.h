#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MHMOHBECDMG_GHKAAEDAACB.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MHMOHBECDMG;
class MHMOHBECDMG_GFNHBNHFDIK;
class MHMOHBECDMG_PAOPFKCBKHF;
namespace MoleMole { class FishCameraConfigGroup; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_OBHCGHCMMNA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C54A0)
#define MHMOHBECDMG_OBHCGHCMMNA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_OBHCGHCMMNA_TypeDefinitionIndex = 71007;

struct alignas(8) MHMOHBECDMG_OBHCGHCMMNA
{
	::MoleMole::FishCameraConfigGroup* EPKPGEFCKCJ; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x28
	::MHMOHBECDMG_PAOPFKCBKHF* OOMGAGHBEOA; // 0x30
	::MHMOHBECDMG_GFNHBNHFDIK* BKIAKNOJENH; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::UnityEngine::Vector3 OFPKANOIGHM; // 0x50
	::UnityEngine::Vector3 LLJNAFMNGKO; // 0x5C
	::System::Single MLOMEBNJCPM; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x6C
	::MHMOHBECDMG_GHKAAEDAACB DKMLECFNJDA; // 0x70
	::System::Boolean JDFKDBBKJBI; // 0x74
	::System::Boolean PLLKPHJAIAN; // 0x75

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OBHCGHCMMNA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_OBHCGHCMMNA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
