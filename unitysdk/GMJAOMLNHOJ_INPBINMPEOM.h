#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class GMJAOMLNHOJ;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GMJAOMLNHOJ_INPBINMPEOM_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x75D190)
#define GMJAOMLNHOJ_INPBINMPEOM_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GMJAOMLNHOJ_INPBINMPEOM_TypeDefinitionIndex = 86840;

struct alignas(8) GMJAOMLNHOJ_INPBINMPEOM
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x10
	::System::String* NHKEOFJCJNA; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::String* FKGELHNAGCC; // 0x30
	::GMJAOMLNHOJ* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::System::Single EIMPFMFPEON; // 0x44
	::System::Single NBEGCDAHBFN; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_INPBINMPEOM_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_INPBINMPEOM_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
