#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class MNDAKMEJEHE_FABDMHHBPGH;
class PBAJAFPPBLN;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MNDAKMEJEHE_FABDMHHBPGH_FCPIIAIKODA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A3AC0)
#define MNDAKMEJEHE_FABDMHHBPGH_FCPIIAIKODA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MNDAKMEJEHE_FABDMHHBPGH_FCPIIAIKODA_TypeDefinitionIndex = 91464;

struct alignas(8) MNDAKMEJEHE_FABDMHHBPGH_FCPIIAIKODA
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::PBAJAFPPBLN* GOFDEGKKIPP; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::MNDAKMEJEHE_FABDMHHBPGH* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Single EGGACDNOCCL; // 0x44

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_FCPIIAIKODA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MNDAKMEJEHE_FABDMHHBPGH_FCPIIAIKODA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
