#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class MNDAKMEJEHE_FABDMHHBPGH;
class MNDAKMEJEHE_KLLOBFNBDOP;
class OIONIKHIAAL;
class PBAJAFPPBLN;
namespace MoleMole { class TextureSheetData; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MNDAKMEJEHE_FABDMHHBPGH_OPBENKOGFEG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A3AD0)
#define MNDAKMEJEHE_FABDMHHBPGH_OPBENKOGFEG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MNDAKMEJEHE_FABDMHHBPGH_OPBENKOGFEG_TypeDefinitionIndex = 91463;

struct alignas(8) MNDAKMEJEHE_FABDMHHBPGH_OPBENKOGFEG
{
	::MNDAKMEJEHE_FABDMHHBPGH* FNBOEMNMCMG; // 0x10
	::PBAJAFPPBLN* GOFDEGKKIPP; // 0x18
	::Cysharp::Threading::Tasks::UniTask OFHAEKIGFGJ; // 0x20
	::OIONIKHIAAL* AEEIAODBPPH; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::MoleMole::TextureSheetData* LOIGIJOFNFK; // 0x48
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x50
	::MNDAKMEJEHE_KLLOBFNBDOP* KBKABHEBEJM; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x68

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_OPBENKOGFEG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_OPBENKOGFEG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
