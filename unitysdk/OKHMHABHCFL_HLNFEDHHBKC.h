#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class OKHMHABHCFL_EOOBPGOCJEM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine::AI { class NavMeshQueryAsyncOperation; }

#define OKHMHABHCFL_HLNFEDHHBKC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E4300)
#define OKHMHABHCFL_HLNFEDHHBKC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OKHMHABHCFL_HLNFEDHHBKC_TypeDefinitionIndex = 43123;

struct alignas(8) OKHMHABHCFL_HLNFEDHHBKC
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::UnityEngine::AI::NavMeshQueryAsyncOperation*> HJMHMPNCNCK; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::OKHMHABHCFL_EOOBPGOCJEM* OOMGAGHBEOA; // 0x38
	::System::Int32 KOJJALNINDK; // 0x40
	::System::UInt32 PBPFJOBNMLC; // 0x44
	::System::Int32 MKKFGKAKCJO; // 0x48
	::UnityEngine::Vector3 PNDAOJIANMM; // 0x4C
	::UnityEngine::Vector3 DKGIAAKCDAO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHMHABHCFL_HLNFEDHHBKC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OKHMHABHCFL_HLNFEDHHBKC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
