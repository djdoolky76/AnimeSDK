#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DNINAGBJGHK;
class JCDKDPFBJEG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DNINAGBJGHK_NFMKNGHDAIK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7DCA80)
#define DNINAGBJGHK_NFMKNGHDAIK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DNINAGBJGHK_NFMKNGHDAIK_TypeDefinitionIndex = 55068;

struct alignas(8) DNINAGBJGHK_NFMKNGHDAIK
{
	::DNINAGBJGHK* FNBOEMNMCMG; // 0x10
	::JCDKDPFBJEG* GEOOHMNHDMB; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Int32 GFFMHPMPOKP; // 0x38
	::System::Int32 GNFMFOLJPBI; // 0x3C
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNINAGBJGHK_NFMKNGHDAIK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DNINAGBJGHK_NFMKNGHDAIK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
