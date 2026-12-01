#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MHMOHBECDMG_IDCNAEEINAI.h"
#include "unitysdk/System/ValueType.h"

class IJPLPIPAJND;
class MHMOHBECDMG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Animator; }

#define MHMOHBECDMG_INLKFBLNBND_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x73C4A0)
#define MHMOHBECDMG_INLKFBLNBND_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_INLKFBLNBND_TypeDefinitionIndex = 71008;

struct alignas(8) MHMOHBECDMG_INLKFBLNBND
{
	::UnityEngine::Animator* MFIJLEKHBMB; // 0x10
	::System::Threading::CancellationTokenSource* ENDNBHBGGEO; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x40
	::IJPLPIPAJND* IIKLBMDMNLC; // 0x48
	::UnityEngine::AnimationCurve* CGPIEEABBGG; // 0x50
	::MHMOHBECDMG_IDCNAEEINAI NKEKHKDPNKD; // 0x58
	::System::Single LOFOFLEACHB; // 0x5C
	::System::Single CKCCCELPNLB; // 0x60
	::System::Boolean NJKAKAMIHAI; // 0x64
	::System::Boolean DOBKIPCKJOB; // 0x65
	::System::Byte _padding0[0x2];
	::System::Single FOFJJAIGPEJ; // 0x68
	::System::Single FGBLALGJFAD; // 0x6C
	::System::Single MIMAKHLOGGD; // 0x70
	::System::Single JDKIDNNKBKI; // 0x74
	::System::Int32 APDHJAHAHKD; // 0x78
	::System::Single OLDOOAJGGCE; // 0x7C
	::System::Int32 MKKFGKAKCJO; // 0x80
	::System::Single AHFLGKCMFMG; // 0x84

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_INLKFBLNBND_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_INLKFBLNBND_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
