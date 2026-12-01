#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DNNPPENBBDL_FPCDCIKLOLA;
class FEFBGDKAOMI;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DNNPPENBBDL_MFKLOKGIFMM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88CC80)
#define DNNPPENBBDL_MFKLOKGIFMM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DNNPPENBBDL_MFKLOKGIFMM_TypeDefinitionIndex = 65616;

struct alignas(8) DNNPPENBBDL_MFKLOKGIFMM
{
	::FEFBGDKAOMI* PGOHHIJFBPC; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Boolean> HJMHMPNCNCK; // 0x18
	::System::Byte _padding0[0x10];
	::DNNPPENBBDL_FPCDCIKLOLA* OOMGAGHBEOA; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FEJGHKDKIIL; // 0x48
	::System::Int32 IDKJKOHMILL; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNNPPENBBDL_MFKLOKGIFMM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DNNPPENBBDL_MFKLOKGIFMM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
