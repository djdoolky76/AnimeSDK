#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class BJEJNDBIALK;
class GEIHIBPHKEF;
class GEIHIBPHKEF_EMBEIKKBKOD;
class PMEIEPMDLMP;
class POPAJFOJAPO;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GEIHIBPHKEF_FNHLKDJHIAF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x780180)
#define GEIHIBPHKEF_FNHLKDJHIAF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GEIHIBPHKEF_FNHLKDJHIAF_TypeDefinitionIndex = 62518;

struct alignas(8) GEIHIBPHKEF_FNHLKDJHIAF
{
	::System::Collections::Generic::List_1<::POPAJFOJAPO*>* KOEEPAAFJCH; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x18
	::GEIHIBPHKEF* FNBOEMNMCMG; // 0x28
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x30
	::GEIHIBPHKEF_EMBEIKKBKOD* OOMGAGHBEOA; // 0x38
	::System::Collections::Generic::List_1<::PMEIEPMDLMP*>* LKJADOMFEMP; // 0x40
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::BJEJNDBIALK*> HJMHMPNCNCK; // 0x48
	::System::Byte _padding0[0x10];
	::System::Boolean GDNNCNNHOIB; // 0x60
	::System::Boolean NKMACLAEOGA; // 0x61
	::System::Byte _padding1[0x2];
	::System::Int32 MKKFGKAKCJO; // 0x64
	::System::UInt32 OPHPPPJBLKE; // 0x68
	::System::Int32 KBIMGIHDOED; // 0x6C
	::System::Single HNADDAHLIFJ; // 0x70
	::System::Int32 FBAFMKPBAJB; // 0x74

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_FNHLKDJHIAF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GEIHIBPHKEF_FNHLKDJHIAF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
