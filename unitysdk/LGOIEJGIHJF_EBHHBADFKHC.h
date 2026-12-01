#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/EKHOBDNNDGP.h"
#include "unitysdk/System/ValueType.h"

class LGOIEJGIHJF;
class NKDIPGGEFMN;
namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LGOIEJGIHJF_EBHHBADFKHC_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x84CA20)
#define LGOIEJGIHJF_EBHHBADFKHC_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int LGOIEJGIHJF_EBHHBADFKHC_TypeDefinitionIndex = 79168;

struct alignas(8) LGOIEJGIHJF_EBHHBADFKHC
{
	::NKDIPGGEFMN* LLPIJBBKKGE; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::EKHOBDNNDGP> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::System::String* DBGODLAFBDF; // 0x30
	::LGOIEJGIHJF* FNBOEMNMCMG; // 0x38
	::System::Object* MGBKFBMAKOC; // 0x40
	::System::Byte _padding1[0x10];
	::System::Object* ANMFCAHJDJG; // 0x58
	::System::Byte _padding2[0x10];
	::System::Int32 HHOGHINAGGE; // 0x70
	::System::Int32 MKKFGKAKCJO; // 0x74

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGOIEJGIHJF_EBHHBADFKHC_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LGOIEJGIHJF_EBHHBADFKHC_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
