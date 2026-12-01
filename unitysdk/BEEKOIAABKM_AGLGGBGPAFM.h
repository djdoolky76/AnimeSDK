#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEEKOIAABKM_FHKBNFFNAPM.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
class BEEKOIAABKM_KJPEMHLFENE;
class INBIFBBJNMN;
namespace MoleMole::Battle { class Entity; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class AnimationCurve; }

#define BEEKOIAABKM_AGLGGBGPAFM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x85EF00)
#define BEEKOIAABKM_AGLGGBGPAFM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_AGLGGBGPAFM_TypeDefinitionIndex = 44177;

struct alignas(8) BEEKOIAABKM_AGLGGBGPAFM
{
	::INBIFBBJNMN* DIIEKMCLNNH; // 0x10
	::MoleMole::Battle::Entity* FCGPKBMEBIK; // 0x18
	::UnityEngine::AnimationCurve* HMFENKKDFKF; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::UnityEngine::AnimationCurve* BKMKGHFFNAN; // 0x38
	::BEEKOIAABKM_KJPEMHLFENE* OOMGAGHBEOA; // 0x40
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x48
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x50
	::System::Threading::CancellationTokenSource* FCFFKNCAPEJ; // 0x60
	::System::Boolean HOBLLJJLLIL; // 0x68
	::System::Boolean GOFCJHFINOH; // 0x69
	::System::Boolean LLICBHMDBKO; // 0x6A
	::System::Boolean MNGJNCDGKLL; // 0x6B
	::System::Single DCPLGIKIOLL; // 0x6C
	::BEEKOIAABKM_FHKBNFFNAPM NKEKHKDPNKD; // 0x70
	::System::Single BODBBIBCIMB; // 0x74
	::System::Single BDDNHLPODCC; // 0x78
	::System::Single FFBOFLBJBFA; // 0x7C
	::System::Single BFMCFJBEBEP; // 0x80
	::System::Int32 MKKFGKAKCJO; // 0x84
	::System::Single AGAKKDJIIGE; // 0x88
	::System::Single OGPBLBNDCOK; // 0x8C
	::System::Single IJDBCDPLHEM; // 0x90
	::System::Single INLOJOENEEC; // 0x94
	::System::Single HCOKPNKCNJP; // 0x98

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_AGLGGBGPAFM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_AGLGGBGPAFM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
