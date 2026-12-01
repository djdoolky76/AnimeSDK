#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HHJGBEGMEDO;
class HHJGBEGMEDO_MELJLEJGPED;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
template <typename T> class PGMHFOFPNIN_1;

#define HHJGBEGMEDO_MLACNIEJONM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x851920)
#define HHJGBEGMEDO_MLACNIEJONM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HHJGBEGMEDO_MLACNIEJONM_TypeDefinitionIndex = 92944;

struct alignas(8) HHJGBEGMEDO_MLACNIEJONM
{
	::HHJGBEGMEDO_MELJLEJGPED* OOMGAGHBEOA; // 0x10
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* HLBBIJDEAEL; // 0x18
	::HHJGBEGMEDO* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::PGMHFOFPNIN_1<::UnityEngine::Vector3>* DGFHAMLNBLF; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::System::Int32 IJNEEODEPGE; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MLACNIEJONM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HHJGBEGMEDO_MLACNIEJONM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
