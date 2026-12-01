#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/HollowChessboard/GeometryHeightType.h"
#include "unitysdk/System/ValueType.h"

class MNDAKMEJEHE_FABDMHHBPGH;
class MNDAKMEJEHE_KLLOBFNBDOP;
class PBAJAFPPBLN;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MNDAKMEJEHE_FABDMHHBPGH_AJLJKKMOANL_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7B55F0)
#define MNDAKMEJEHE_FABDMHHBPGH_AJLJKKMOANL_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MNDAKMEJEHE_FABDMHHBPGH_AJLJKKMOANL_TypeDefinitionIndex = 91471;

struct alignas(8) MNDAKMEJEHE_FABDMHHBPGH_AJLJKKMOANL
{
	::MNDAKMEJEHE_FABDMHHBPGH* FNBOEMNMCMG; // 0x10
	::MNDAKMEJEHE_KLLOBFNBDOP* KBKABHEBEJM; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x30
	::PBAJAFPPBLN* GOFDEGKKIPP; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Boolean PMNBAHHPFGL; // 0x4C
	::System::Boolean MJOMOCEJPMM; // 0x4D
	::System::Byte _padding0[0x2];
	::MoleMole::HollowChessboard::GeometryHeightType BAJPJJCNNAL; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_AJLJKKMOANL_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_AJLJKKMOANL_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
