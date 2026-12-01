#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/POELAKLPEEN.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class JMKGGGJMFAE;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KCOECNKGBHI_MKBGNNFMMJG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7BC4C0)
#define KCOECNKGBHI_MKBGNNFMMJG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KCOECNKGBHI_MKBGNNFMMJG_TypeDefinitionIndex = 79430;

struct alignas(8) KCOECNKGBHI_MKBGNNFMMJG
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x20
	::System::Collections::Generic::List_1<::System::Int32>* KDIHDJJJCBH; // 0x28
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::JMKGGGJMFAE* IJBKHKMJHNN; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::POELAKLPEEN JFOCNGJBBPF; // 0x4C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOECNKGBHI_MKBGNNFMMJG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KCOECNKGBHI_MKBGNNFMMJG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
