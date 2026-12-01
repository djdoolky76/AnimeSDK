#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/OKHMHABHCFL_DHILFLDKBKO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define OKHMHABHCFL_KKBKLIHEAII_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8A14D0)
#define OKHMHABHCFL_KKBKLIHEAII_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int OKHMHABHCFL_KKBKLIHEAII_TypeDefinitionIndex = 43120;

struct alignas(8) OKHMHABHCFL_KKBKLIHEAII
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::Object*> HJMHMPNCNCK; // 0x28
	::System::Byte _padding1[0x10];
	::OKHMHABHCFL_DHILFLDKBKO BNBLKMAAHFP; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48
	::System::Int32 FMEJAEHMNJP; // 0x4C
	::UnityEngine::Vector3 DPHEBLBMOGO; // 0x50
	::UnityEngine::Vector3 LDCCKBNJNJI; // 0x5C

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKHMHABHCFL_KKBKLIHEAII_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + OKHMHABHCFL_KKBKLIHEAII_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
