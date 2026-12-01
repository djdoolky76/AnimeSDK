#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOINMCDBKPG.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class LADDPBLJIDA;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define LADDPBLJIDA_CKNBLIGGENA_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7E4D40)
#define LADDPBLJIDA_CKNBLIGGENA_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x4F8590)

inline static constexpr unsigned int LADDPBLJIDA_CKNBLIGGENA_TypeDefinitionIndex = 93394;

struct alignas(8) LADDPBLJIDA_CKNBLIGGENA
{
	::HOINMCDBKPG LODNCMBOGPC; // 0x10
	::LADDPBLJIDA* FNBOEMNMCMG; // 0x28
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x30
	::System::Object* ANMFCAHJDJG; // 0x50
	::System::Byte _padding0[0x8];
	::System::Int32 MKKFGKAKCJO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LADDPBLJIDA_CKNBLIGGENA_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + LADDPBLJIDA_CKNBLIGGENA_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
