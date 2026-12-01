#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GLHMDOKNFEJ_BCLHNJIMELO_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77F230)
#define GLHMDOKNFEJ_BCLHNJIMELO_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GLHMDOKNFEJ_BCLHNJIMELO_TypeDefinitionIndex = 84250;

struct alignas(8) GLHMDOKNFEJ_BCLHNJIMELO
{
	::System::Threading::CancellationToken HPLJDHIECCI; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x10];
	::System::Object* MPJCPCGABAJ; // 0x30
	::System::Byte _padding1[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ_BCLHNJIMELO_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GLHMDOKNFEJ_BCLHNJIMELO_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
