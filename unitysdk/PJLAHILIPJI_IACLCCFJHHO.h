#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

class PJLAHILIPJI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PJLAHILIPJI_IACLCCFJHHO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x85F6B0)
#define PJLAHILIPJI_IACLCCFJHHO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PJLAHILIPJI_IACLCCFJHHO_TypeDefinitionIndex = 71157;

struct alignas(8) PJLAHILIPJI_IACLCCFJHHO
{
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::PJLAHILIPJI* FNBOEMNMCMG; // 0x28
	::System::Object* ANMFCAHJDJG; // 0x30
	::System::Byte _padding0[0x8];
	::System::Int32 MKKFGKAKCJO; // 0x40

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLAHILIPJI_IACLCCFJHHO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PJLAHILIPJI_IACLCCFJHHO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
