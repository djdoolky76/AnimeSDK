#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEEKOIAABKM;
namespace MoleMole { class FishMove3DCurve; }
namespace MoleMole { class FishPosConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_GDGKCKDDNLJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77CB90)
#define BEEKOIAABKM_GDGKCKDDNLJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_GDGKCKDDNLJ_TypeDefinitionIndex = 44139;

struct alignas(8) BEEKOIAABKM_GDGKCKDDNLJ
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x20
	::MoleMole::FishPosConfig* OOEBOKOGFFF; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x40
	::MoleMole::FishMove3DCurve* KGODOGFKCCK; // 0x48
	::System::Single FFNBAPPNLMJ; // 0x50
	::System::Single HNADDAHLIFJ; // 0x54
	::System::Int32 BPBJMNHIOAE; // 0x58
	::UnityEngine::Vector3 DLKFGBDLMKG; // 0x5C
	::UnityEngine::Vector3 NPOFLAPNEDK; // 0x68
	::UnityEngine::Vector3 MILAOHGFPBD; // 0x74
	::System::Int32 MKKFGKAKCJO; // 0x80
	::System::Boolean LIPPMCMPGFC; // 0x84
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 OBPAJFMEDLM; // 0x88
	::UnityEngine::Vector3 BDIKEOFOLMD; // 0x94
	::System::Single NGIMOKJALFL; // 0xA0
	::System::Single BFABMHCFMHC; // 0xA4

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GDGKCKDDNLJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_GDGKCKDDNLJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
