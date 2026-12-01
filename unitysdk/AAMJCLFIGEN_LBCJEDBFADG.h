#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class AAMJCLFIGEN_AEAJHOIOLKC;
class AFJLEOKLOOC;
class EHKAKHCIPKA;
class JEFHMAGOINI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AAMJCLFIGEN_LBCJEDBFADG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E0200)
#define AAMJCLFIGEN_LBCJEDBFADG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int AAMJCLFIGEN_LBCJEDBFADG_TypeDefinitionIndex = 62301;

struct alignas(8) AAMJCLFIGEN_LBCJEDBFADG
{
	::AFJLEOKLOOC* AKGJDBBIOKM; // 0x10
	::AAMJCLFIGEN_AEAJHOIOLKC* OOMGAGHBEOA; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::JEFHMAGOINI* BBDMGFGBNGB; // 0x30
	::EHKAKHCIPKA* LPLGDACNMJO; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x40
	::System::Byte _padding0[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_LBCJEDBFADG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_LBCJEDBFADG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
