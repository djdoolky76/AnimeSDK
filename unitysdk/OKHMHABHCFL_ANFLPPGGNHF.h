#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/AI/NavMeshHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OKHMHABHCFL_ANFLPPGGNHF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A4B20)
#define OKHMHABHCFL_ANFLPPGGNHF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OKHMHABHCFL_ANFLPPGGNHF_TypeDefinitionIndex = 43119;

struct alignas(8) OKHMHABHCFL_ANFLPPGGNHF
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>> HJMHMPNCNCK; // 0x28
	::System::Byte _padding1[0x10];
	::UnityEngine::Vector3 PNDAOJIANMM; // 0x40
	::System::Int32 FFGPNIKHOJC; // 0x4C
	::UnityEngine::Vector3 DKGIAAKCDAO; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x5C
	::UnityEngine::AI::NavMeshHit KAOBOJBPEMB; // 0x60
	::System::Int32 KOJJALNINDK; // 0x84

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHMHABHCFL_ANFLPPGGNHF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OKHMHABHCFL_ANFLPPGGNHF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
