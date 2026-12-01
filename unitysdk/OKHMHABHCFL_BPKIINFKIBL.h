#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OKHMHABHCFL_BPKIINFKIBL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7EE0A0)
#define OKHMHABHCFL_BPKIINFKIBL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OKHMHABHCFL_BPKIINFKIBL_TypeDefinitionIndex = 43124;

struct alignas(8) OKHMHABHCFL_BPKIINFKIBL
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* EAKNDDGGIML; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* BPBBLDNKNKD; // 0x40
	::System::Single PABEPIONJHK; // 0x48
	::System::Int32 FMEJAEHMNJP; // 0x4C
	::System::Single BBLIDDHKAJC; // 0x50
	::UnityEngine::Vector3 LDCCKBNJNJI; // 0x54
	::System::Int32 MKKFGKAKCJO; // 0x60
	::System::Single FEFAFNKMMIE; // 0x64
	::UnityEngine::Vector3 DPHEBLBMOGO; // 0x68

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHMHABHCFL_BPKIINFKIBL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OKHMHABHCFL_BPKIINFKIBL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
