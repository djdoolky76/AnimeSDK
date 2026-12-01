#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEEKOIAABKM_CIEHHDCJJPE.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BEEKOIAABKM_KJPEMHLFENE;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BEEKOIAABKM_KJPEMHLFENE_DNBEAEMPNFF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7A28E0)
#define BEEKOIAABKM_KJPEMHLFENE_DNBEAEMPNFF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BEEKOIAABKM_KJPEMHLFENE_DNBEAEMPNFF_TypeDefinitionIndex = 44175;

struct alignas(8) BEEKOIAABKM_KJPEMHLFENE_DNBEAEMPNFF
{
	::BEEKOIAABKM_KJPEMHLFENE* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::System::Int32 MKKFGKAKCJO; // 0x38
	::BEEKOIAABKM_CIEHHDCJJPE FEJGHKDKIIL; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KJPEMHLFENE_DNBEAEMPNFF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BEEKOIAABKM_KJPEMHLFENE_DNBEAEMPNFF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
