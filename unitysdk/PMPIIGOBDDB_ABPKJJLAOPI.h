#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/DDHCNGFGBKO.h"
#include "unitysdk/System/ValueType.h"

class LEDDHCGLIJI;
class PMPIIGOBDDB;
class PMPIIGOBDDB_MGMJOPNEKMA;
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PMPIIGOBDDB_ABPKJJLAOPI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88FFB0)
#define PMPIIGOBDDB_ABPKJJLAOPI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PMPIIGOBDDB_ABPKJJLAOPI_TypeDefinitionIndex = 42311;

struct alignas(8) PMPIIGOBDDB_ABPKJJLAOPI
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Object* INIHFFLBGLD; // 0x20
	::System::Object* PDGFJGKDDBF; // 0x28
	::PMPIIGOBDDB* FNBOEMNMCMG; // 0x30
	::System::Object* NDALADDNKBK; // 0x38
	::System::Object* IPBNOKJEPLB; // 0x40
	::System::Collections::Generic::List_1<::System::IDisposable*>* HBBDNJAMAJF; // 0x48
	::LEDDHCGLIJI* PGANFAIEKDJ; // 0x50
	::System::Collections::Generic::List_1<::DDHCNGFGBKO>* MJPBIMLOJNF; // 0x58
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x60
	::System::Object* MDCMLPFGHLN; // 0x68
	::PMPIIGOBDDB_MGMJOPNEKMA* OOMGAGHBEOA; // 0x70
	::System::Collections::Generic::List_1<::Cysharp::Threading::Tasks::UniTask>* AECDAKMBCEA; // 0x78
	::System::Int32 MKKFGKAKCJO; // 0x80

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_ABPKJJLAOPI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PMPIIGOBDDB_ABPKJJLAOPI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
