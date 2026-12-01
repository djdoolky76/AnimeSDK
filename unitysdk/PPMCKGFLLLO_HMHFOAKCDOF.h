#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class JODMMOOABOE;
class PPMCKGFLLLO;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PPMCKGFLLLO_HMHFOAKCDOF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8969A0)
#define PPMCKGFLLLO_HMHFOAKCDOF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int PPMCKGFLLLO_HMHFOAKCDOF_TypeDefinitionIndex = 61799;

struct alignas(8) PPMCKGFLLLO_HMHFOAKCDOF
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Collections::Generic::List_1<::JODMMOOABOE*>* MDOLLFGLEJH; // 0x30
	::PPMCKGFLLLO* FNBOEMNMCMG; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50
	::System::Int32 GNFMFOLJPBI; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPMCKGFLLLO_HMHFOAKCDOF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PPMCKGFLLLO_HMHFOAKCDOF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
