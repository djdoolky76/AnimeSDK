#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/KENJIFBEPOA.h"
#include "unitysdk/LOFGIJHDIAN.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define AAMJCLFIGEN_APICKFPHCDM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FDC20)
#define AAMJCLFIGEN_APICKFPHCDM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int AAMJCLFIGEN_APICKFPHCDM_TypeDefinitionIndex = 62299;

struct alignas(8) AAMJCLFIGEN_APICKFPHCDM
{
	::LOFGIJHDIAN NIMEJOFHIFP; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x28
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::KENJIFBEPOA> HJMHMPNCNCK; // 0x38
	::System::Byte _padding1[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x50

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_APICKFPHCDM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + AAMJCLFIGEN_APICKFPHCDM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
