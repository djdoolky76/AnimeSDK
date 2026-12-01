#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class FKNOLKEGJAG_JMKHCNABGMA;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FKNOLKEGJAG_BGPNCBEMMHB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x787E00)
#define FKNOLKEGJAG_BGPNCBEMMHB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int FKNOLKEGJAG_BGPNCBEMMHB_TypeDefinitionIndex = 81312;

struct alignas(8) FKNOLKEGJAG_BGPNCBEMMHB
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Threading::CancellationToken FDOGFPHHIOH; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x28
	::System::Byte _padding0[0x10];
	::FKNOLKEGJAG_JMKHCNABGMA* OOMGAGHBEOA; // 0x40
	::System::Collections::Generic::List_1<::System::Int32>* IMMCIPLKHMJ; // 0x48
	::System::Int32 AIHJBCGHAHB; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54
	::System::Int32 ACBCCNJDMPH; // 0x58
	::System::Int32 DOALPNLCOCI; // 0x5C
	::System::Int32 DNILIPIOJPK; // 0x60
	::System::Boolean LJDEJNHEKPP; // 0x64
	::System::Byte _padding1[0x3];
	::System::Int32 OAKGAMJICJB; // 0x68
	::System::Int32 JMPCBKBOCDK; // 0x6C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKNOLKEGJAG_BGPNCBEMMHB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FKNOLKEGJAG_BGPNCBEMMHB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
