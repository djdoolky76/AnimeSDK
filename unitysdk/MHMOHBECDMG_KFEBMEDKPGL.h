#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MHMOHBECDMG;
namespace MoleMole { class FishMove3DCurve; }
namespace MoleMole { class FishPosConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_KFEBMEDKPGL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x73C4B0)
#define MHMOHBECDMG_KFEBMEDKPGL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_KFEBMEDKPGL_TypeDefinitionIndex = 71003;

struct alignas(8) MHMOHBECDMG_KFEBMEDKPGL
{
	::MoleMole::FishPosConfig* JLJECFPDEKK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x28
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x30
	::MoleMole::FishMove3DCurve* KGODOGFKCCK; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::UnityEngine::Vector3 OBPAJFMEDLM; // 0x50
	::System::Boolean LIPPMCMPGFC; // 0x5C
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x60
	::UnityEngine::Vector3 EILFGDKAICH; // 0x64
	::UnityEngine::Vector3 AHMGEOMEPOC; // 0x70
	::UnityEngine::Vector3 DLKFGBDLMKG; // 0x7C
	::System::Single MIMAKHLOGGD; // 0x88
	::System::Single HNADDAHLIFJ; // 0x8C
	::UnityEngine::Vector3 CBPGPOOILNI; // 0x90
	::System::Single MHMCIEFDCCE; // 0x9C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KFEBMEDKPGL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_KFEBMEDKPGL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
