#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class GLGGOLBOENI;
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GLGGOLBOENI_NCOKLPIMDKK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8733F0)
#define GLGGOLBOENI_NCOKLPIMDKK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GLGGOLBOENI_NCOKLPIMDKK_TypeDefinitionIndex = 80987;

struct alignas(8) GLGGOLBOENI_NCOKLPIMDKK
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::GLGGOLBOENI* FNBOEMNMCMG; // 0x30
	::System::Boolean LOJJONMNDNN; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x3C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLGGOLBOENI_NCOKLPIMDKK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GLGGOLBOENI_NCOKLPIMDKK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
