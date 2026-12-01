#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/HollowChessboard/GeometryHeightType.h"
#include "unitysdk/System/ValueType.h"

class MNDAKMEJEHE_FABDMHHBPGH;
class MNDAKMEJEHE_KLLOBFNBDOP;
class OIONIKHIAAL;
class PBAJAFPPBLN;
namespace MoleMole { class TextureSheetData; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MNDAKMEJEHE_FABDMHHBPGH_NLIMEPCGMFI_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x64EC20)
#define MNDAKMEJEHE_FABDMHHBPGH_NLIMEPCGMFI_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MNDAKMEJEHE_FABDMHHBPGH_NLIMEPCGMFI_TypeDefinitionIndex = 91467;

struct alignas(8) MNDAKMEJEHE_FABDMHHBPGH_NLIMEPCGMFI
{
	::Cysharp::Threading::Tasks::UniTask OFHAEKIGFGJ; // 0x10
	::MoleMole::TextureSheetData* LOIGIJOFNFK; // 0x20
	::MNDAKMEJEHE_FABDMHHBPGH* FNBOEMNMCMG; // 0x28
	::PBAJAFPPBLN* GOFDEGKKIPP; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x38
	::MNDAKMEJEHE_KLLOBFNBDOP* KBKABHEBEJM; // 0x48
	::OIONIKHIAAL* AEEIAODBPPH; // 0x50
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x58
	::MoleMole::HollowChessboard::GeometryHeightType BAJPJJCNNAL; // 0x68
	::System::Int32 MKKFGKAKCJO; // 0x6C
	::System::Boolean OENFEIELPHN; // 0x70
	::System::Boolean IEDCIMBPLBD; // 0x71

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_NLIMEPCGMFI_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_NLIMEPCGMFI_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
