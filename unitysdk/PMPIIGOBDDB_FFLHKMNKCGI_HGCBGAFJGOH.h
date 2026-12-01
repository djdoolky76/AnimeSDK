#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class PMPIIGOBDDB_FFLHKMNKCGI;
class PMPIIGOBDDB_KFACIMANEJG;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PMPIIGOBDDB_FFLHKMNKCGI_HGCBGAFJGOH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x896840)
#define PMPIIGOBDDB_FFLHKMNKCGI_HGCBGAFJGOH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PMPIIGOBDDB_FFLHKMNKCGI_HGCBGAFJGOH_TypeDefinitionIndex = 42308;

struct alignas(8) PMPIIGOBDDB_FFLHKMNKCGI_HGCBGAFJGOH
{
	::PMPIIGOBDDB_KFACIMANEJG* OOMGAGHBEOA; // 0x10
	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>* BHOLPPDKOMG; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x20
	::System::Object* ILPAEFFCCLI; // 0x30
	::PMPIIGOBDDB_FFLHKMNKCGI* FNBOEMNMCMG; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_FFLHKMNKCGI_HGCBGAFJGOH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_FFLHKMNKCGI_HGCBGAFJGOH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
