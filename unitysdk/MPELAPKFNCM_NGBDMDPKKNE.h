#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DDEDOKGDDEA;
class HEEMBEMCBNB;
class MPELAPKFNCM_MHLOKLPLKMH;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MPELAPKFNCM_NGBDMDPKKNE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A3AF0)
#define MPELAPKFNCM_NGBDMDPKKNE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MPELAPKFNCM_NGBDMDPKKNE_TypeDefinitionIndex = 95222;

struct alignas(8) MPELAPKFNCM_NGBDMDPKKNE
{
	::MPELAPKFNCM_MHLOKLPLKMH* OOMGAGHBEOA; // 0x10
	::System::String* BMBJKNIPCPP; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::HEEMBEMCBNB* EEONNJGLFNN; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x38
	::DDEDOKGDDEA* HCKFGMGHFLF; // 0x48
	::System::Int32 FMHJKLHHMJH; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_NGBDMDPKKNE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_NGBDMDPKKNE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
