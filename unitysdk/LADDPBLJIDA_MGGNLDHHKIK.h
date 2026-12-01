#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class LADDPBLJIDA;
namespace System { class Action; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LADDPBLJIDA_MGGNLDHHKIK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x84C500)
#define LADDPBLJIDA_MGGNLDHHKIK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x5627F0)

inline static constexpr unsigned int LADDPBLJIDA_MGGNLDHHKIK_TypeDefinitionIndex = 93395;

struct alignas(8) LADDPBLJIDA_MGGNLDHHKIK
{
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x30
	::System::Byte _padding0[0x8];
	::LADDPBLJIDA* FNBOEMNMCMG; // 0x40
	::System::Action* FBOBPCBMJCP; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADDPBLJIDA_MGGNLDHHKIK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LADDPBLJIDA_MGGNLDHHKIK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
