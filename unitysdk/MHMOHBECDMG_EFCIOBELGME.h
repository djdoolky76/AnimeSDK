#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MHMOHBECDMG;
namespace MoleMole { class FishPosConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_EFCIOBELGME_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7C6F00)
#define MHMOHBECDMG_EFCIOBELGME_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_EFCIOBELGME_TypeDefinitionIndex = 71001;

struct alignas(8) MHMOHBECDMG_EFCIOBELGME
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::MoleMole::FishPosConfig* JOINFAIDNDK; // 0x20
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x30
	::System::Single ICKPDFOHHBH; // 0x40
	::UnityEngine::Vector3 BIIEPLEDHBH; // 0x44
	::UnityEngine::Vector3 AHHDBEOKNND; // 0x50
	::System::Single NNGNGIBBGBE; // 0x5C
	::System::Int32 MKKFGKAKCJO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EFCIOBELGME_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_EFCIOBELGME_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
