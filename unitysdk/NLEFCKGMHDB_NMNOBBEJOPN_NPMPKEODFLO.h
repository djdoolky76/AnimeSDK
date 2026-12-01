#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/JLLBDJGOBBJ.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NLEFCKGMHDB_NFANDMPMOFC;
class NLEFCKGMHDB_NMNOBBEJOPN;
namespace MoleMole { class GameMixedModeSubSystem; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NLEFCKGMHDB_NMNOBBEJOPN_NPMPKEODFLO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x71C6F0)
#define NLEFCKGMHDB_NMNOBBEJOPN_NPMPKEODFLO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NLEFCKGMHDB_NMNOBBEJOPN_NPMPKEODFLO_TypeDefinitionIndex = 50155;

struct alignas(8) NLEFCKGMHDB_NMNOBBEJOPN_NPMPKEODFLO
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::NLEFCKGMHDB_NFANDMPMOFC* OOMGAGHBEOA; // 0x20
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x28
	::MoleMole::GameMixedModeSubSystem* DAHPFMEIPDB; // 0x30
	::NLEFCKGMHDB_NMNOBBEJOPN* FNBOEMNMCMG; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::UnityEngine::Vector3 LBMAAECIGKI; // 0x50
	::JLLBDJGOBBJ JKPFNEIJBKL; // 0x5C
	::UnityEngine::Vector3 EBAANCAFPFN; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x6C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_NMNOBBEJOPN_NPMPKEODFLO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_NMNOBBEJOPN_NPMPKEODFLO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
