#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DPHNLBALAJO_LJOGKGAPIGP;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DPHNLBALAJO_LJOGKGAPIGP_GOMENAPPFOD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x81C040)
#define DPHNLBALAJO_LJOGKGAPIGP_GOMENAPPFOD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DPHNLBALAJO_LJOGKGAPIGP_GOMENAPPFOD_TypeDefinitionIndex = 55833;

struct alignas(8) DPHNLBALAJO_LJOGKGAPIGP_GOMENAPPFOD
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::DPHNLBALAJO_LJOGKGAPIGP* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x28
	::System::Single ACEALBFLEFA; // 0x2C
	::UnityEngine::Vector3 NBPJBIKGKOG; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_GOMENAPPFOD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DPHNLBALAJO_LJOGKGAPIGP_GOMENAPPFOD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
