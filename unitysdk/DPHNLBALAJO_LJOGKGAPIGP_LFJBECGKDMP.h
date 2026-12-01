#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DPHNLBALAJO_LJOGKGAPIGP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DPHNLBALAJO_LJOGKGAPIGP_LFJBECGKDMP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x872120)
#define DPHNLBALAJO_LJOGKGAPIGP_LFJBECGKDMP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DPHNLBALAJO_LJOGKGAPIGP_LFJBECGKDMP_TypeDefinitionIndex = 55831;

struct alignas(8) DPHNLBALAJO_LJOGKGAPIGP_LFJBECGKDMP
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::DPHNLBALAJO_LJOGKGAPIGP* FNBOEMNMCMG; // 0x20
	::System::Single NDILILKKNHI; // 0x28
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x2C
	::UnityEngine::Vector3 KDGLIEKCDJB; // 0x30
	::UnityEngine::Vector3 PCIGOFHKCPB; // 0x3C
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_LFJBECGKDMP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_LFJBECGKDMP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
