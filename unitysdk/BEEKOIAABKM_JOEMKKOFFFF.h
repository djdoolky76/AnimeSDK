#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEEKOIAABKM;
namespace MoleMole { class FishPosConfig; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_JOEMKKOFFFF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x847760)
#define BEEKOIAABKM_JOEMKKOFFFF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_JOEMKKOFFFF_TypeDefinitionIndex = 44172;

struct alignas(8) BEEKOIAABKM_JOEMKKOFFFF
{
	::MoleMole::FishPosConfig* JOINFAIDNDK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::UnityEngine::Vector3 BIIEPLEDHBH; // 0x44
	::System::Single ICKPDFOHHBH; // 0x50
	::System::Single NNGNGIBBGBE; // 0x54
	::UnityEngine::Vector3 AHHDBEOKNND; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JOEMKKOFFFF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JOEMKKOFFFF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
