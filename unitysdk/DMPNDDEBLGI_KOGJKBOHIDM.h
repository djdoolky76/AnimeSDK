#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class DMPNDDEBLGI_PAALDAELLDD;
class FEFBGDKAOMI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define DMPNDDEBLGI_KOGJKBOHIDM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x856000)
#define DMPNDDEBLGI_KOGJKBOHIDM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int DMPNDDEBLGI_KOGJKBOHIDM_TypeDefinitionIndex = 88410;

struct alignas(8) DMPNDDEBLGI_KOGJKBOHIDM
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::DMPNDDEBLGI_PAALDAELLDD* OOMGAGHBEOA; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::FEFBGDKAOMI* PGOHHIJFBPC; // 0x30
	::System::Int32 MKKFGKAKCJO; // 0x38

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMPNDDEBLGI_KOGJKBOHIDM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + DMPNDDEBLGI_KOGJKBOHIDM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
