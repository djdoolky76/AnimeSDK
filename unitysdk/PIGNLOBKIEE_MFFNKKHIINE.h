#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class PIGNLOBKIEE;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define PIGNLOBKIEE_MFFNKKHIINE_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8500F0)
#define PIGNLOBKIEE_MFFNKKHIINE_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int PIGNLOBKIEE_MFFNKKHIINE_TypeDefinitionIndex = 48298;

struct alignas(8) PIGNLOBKIEE_MFFNKKHIINE
{
	::PIGNLOBKIEE* FNBOEMNMCMG; // 0x10
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x28
	::System::Byte _padding0[0x18];
	::System::Int32 LGPAOHIIBNJ; // 0x48
	::System::Int32 PBKLGKIOPMD; // 0x4C
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_MFFNKKHIINE_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + PIGNLOBKIEE_MFFNKKHIINE_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
