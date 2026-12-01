#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MHMOHBECDMG;
namespace MoleMole { class FishMoveParam; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_PILFDIMPGOL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DED60)
#define MHMOHBECDMG_PILFDIMPGOL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_PILFDIMPGOL_TypeDefinitionIndex = 70980;

struct alignas(8) MHMOHBECDMG_PILFDIMPGOL
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::MoleMole::FishMoveParam* DKAOBIEPKBB; // 0x30
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::UnityEngine::Vector3 DPMGKOELAAK; // 0x44
	::System::Single KGJMDLNELHG; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PILFDIMPGOL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_PILFDIMPGOL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
