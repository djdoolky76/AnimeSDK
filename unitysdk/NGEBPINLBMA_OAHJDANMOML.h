#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

class NGEBPINLBMA;
class NGEBPINLBMA_PILECHCFGFH;
namespace Foundation::ViewObject { class ViewObjectManager_ViewObjectModifyDelegate; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define NGEBPINLBMA_OAHJDANMOML_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x74EDB0)
#define NGEBPINLBMA_OAHJDANMOML_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int NGEBPINLBMA_OAHJDANMOML_TypeDefinitionIndex = 67096;

struct alignas(8) NGEBPINLBMA_OAHJDANMOML
{
	::Foundation::ViewObject::ViewObjectManager_ViewObjectModifyDelegate* PDKNALGFGNK; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::NGEBPINLBMA_PILECHCFGFH* OOMGAGHBEOA; // 0x28
	::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::UInt32, ::Foundation::ViewObject::ViewObjectHandle>>* MFFKMMCDBEF; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::NGEBPINLBMA* FNBOEMNMCMG; // 0x48
	::System::Threading::CancellationToken JILNPIIDAIN; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58
	::System::Boolean HKCBPHNKDBA; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGEBPINLBMA_OAHJDANMOML_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NGEBPINLBMA_OAHJDANMOML_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
