#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/PIGNLOBKIEE_FLPDCCPNDAL.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BGPHEALFGLP;
class DHIICPGMFJD;
class DKDEPLEBEDP;
class GHABGNEMJHA;
class PIGNLOBKIEE;
class PIGNLOBKIEE_PCIEHFCFGKH;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PIGNLOBKIEE_IFOJFINLCIA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x896780)
#define PIGNLOBKIEE_IFOJFINLCIA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PIGNLOBKIEE_IFOJFINLCIA_TypeDefinitionIndex = 48306;

struct alignas(8) PIGNLOBKIEE_IFOJFINLCIA
{
	::GHABGNEMJHA* AKJEJJELLNE; // 0x10
	::DHIICPGMFJD* FBDFODDJCMO; // 0x18
	::PIGNLOBKIEE* FNBOEMNMCMG; // 0x20
	::BGPHEALFGLP* GHKKJONLKCK; // 0x28
	::PIGNLOBKIEE_FLPDCCPNDAL OOMGAGHBEOA; // 0x30
	::PIGNLOBKIEE_PCIEHFCFGKH* BKIAKNOJENH; // 0x60
	::DKDEPLEBEDP* NOKMIOIFKPB; // 0x68
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x70
	::System::Threading::CancellationToken AJHCLHLBDKD; // 0x80
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x88
	::System::Single NGOCPEOMMPJ; // 0x90
	::System::Int32 MKKFGKAKCJO; // 0x94
	::UnityEngine::Quaternion GGHOGHDDDFK; // 0x98
	::System::Single HEJKHKENFMF; // 0xA8
	::UnityEngine::Vector3 IALLGLGOHBN; // 0xAC

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_IFOJFINLCIA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_IFOJFINLCIA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
