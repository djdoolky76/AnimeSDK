#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_JFGLJLADPLN_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83BA60)
#define BEEKOIAABKM_JFGLJLADPLN_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_JFGLJLADPLN_TypeDefinitionIndex = 44143;

struct alignas(8) BEEKOIAABKM_JFGLJLADPLN
{
	::BEEKOIAABKM* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Int32 INHMIKNGJAD; // 0x44
	::System::Single JBFADKMHAOB; // 0x48
	::System::Single BACFPOAKLIB; // 0x4C
	::System::Single IDHGHALKDOA; // 0x50
	::System::Single JHIJEDKECIB; // 0x54
	::System::Boolean KJBFLJMAAAL; // 0x58
	::System::Boolean GKCBHOLBGFO; // 0x59

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JFGLJLADPLN_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_JFGLJLADPLN_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
