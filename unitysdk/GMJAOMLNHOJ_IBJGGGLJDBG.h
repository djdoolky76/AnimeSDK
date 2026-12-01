#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class GMJAOMLNHOJ;
class JNMOJOIBHCD;
class JNMOJOIBHCD_JGBEDHENHEN;
namespace System { class Action; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GMJAOMLNHOJ_IBJGGGLJDBG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x75D180)
#define GMJAOMLNHOJ_IBJGGGLJDBG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GMJAOMLNHOJ_IBJGGGLJDBG_TypeDefinitionIndex = 86838;

struct alignas(8) GMJAOMLNHOJ_IBJGGGLJDBG
{
	::System::Action* PFMDDKMKGOI; // 0x10
	::JNMOJOIBHCD* CBCJDGNFNHK; // 0x18
	::System::Object* MGBKFBMAKOC; // 0x20
	::System::Byte _padding0[0x8];
	::JNMOJOIBHCD_JGBEDHENHEN* KADFJKFJDDE; // 0x30
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x48
	::GMJAOMLNHOJ* FNBOEMNMCMG; // 0x50
	::System::Single LLFAANPLLOD; // 0x58
	::System::Int32 MKKFGKAKCJO; // 0x5C
	::System::Single NBEGCDAHBFN; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_IBJGGGLJDBG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GMJAOMLNHOJ_IBJGGGLJDBG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
