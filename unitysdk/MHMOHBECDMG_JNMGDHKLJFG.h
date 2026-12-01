#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

class MHMOHBECDMG;
class MonoRootMotion;
class NPMDJLIFFLE;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MHMOHBECDMG_JNMGDHKLJFG_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7F8DD0)
#define MHMOHBECDMG_JNMGDHKLJFG_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int MHMOHBECDMG_JNMGDHKLJFG_TypeDefinitionIndex = 71014;

struct alignas(8) MHMOHBECDMG_JNMGDHKLJFG
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::MHMOHBECDMG* FNBOEMNMCMG; // 0x20
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x28
	::MonoRootMotion* IHNMIBJMDHO; // 0x38
	::System::Object* OOLEGOBOPHC; // 0x40
	::System::Byte _padding0[0x10];
	::NPMDJLIFFLE* KELNIGHDGMH; // 0x58
	::System::Int32 CJBNMEHBOOK; // 0x60
	::System::Single OJECGHHJNNH; // 0x64
	::System::Boolean PLLKPHJAIAN; // 0x68
	::System::Byte _padding1[0x3];
	::System::Single GGPKPOEEANG; // 0x6C
	::System::Single FNECOOJCFMA; // 0x70
	::System::Int32 MKKFGKAKCJO; // 0x74
	::UnityEngine::Vector3 EAIMLJJELEK; // 0x78

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JNMGDHKLJFG_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MHMOHBECDMG_JNMGDHKLJFG_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
