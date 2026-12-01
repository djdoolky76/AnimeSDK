#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class MHMOHBECDMG;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_IAJNNIHMFCI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x783070)
#define MHMOHBECDMG_IAJNNIHMFCI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_IAJNNIHMFCI_TypeDefinitionIndex = 71024;

struct alignas(8) MHMOHBECDMG_IAJNNIHMFCI
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x38
	::System::Single HNDPJOFGGHD; // 0x40
	::System::Single JDABNJNECNM; // 0x44
	::System::Boolean BKPOPKDNHBN; // 0x48
	::System::Byte _padding1[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x4C
	::System::Int32 INHMIKNGJAD; // 0x50
	::System::Single BFJPNJABPEC; // 0x54
	::System::Single HDCOHKCNHHJ; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IAJNNIHMFCI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_IAJNNIHMFCI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
