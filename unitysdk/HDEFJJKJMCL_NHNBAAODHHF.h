#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/YieldAwaitable_Awaiter.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/GraphicsFence.h"

class HDEFJJKJMCL;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HDEFJJKJMCL_NHNBAAODHHF_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x83C400)
#define HDEFJJKJMCL_NHNBAAODHHF_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HDEFJJKJMCL_NHNBAAODHHF_TypeDefinitionIndex = 79359;

struct alignas(8) HDEFJJKJMCL_NHNBAAODHHF
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::HDEFJJKJMCL* FNBOEMNMCMG; // 0x20
	::System::Threading::CancellationToken PJDJEOFHLGM; // 0x28
	::System::Object* ILPAEFFCCLI; // 0x30
	::System::Int32 PDGFJGKDDBF; // 0x38
	::System::Byte _padding0[0x4];
	::UnityEngine::Rendering::GraphicsFence AEFNLGBBOOO; // 0x40
	::Cysharp::Threading::Tasks::YieldAwaitable_Awaiter ANMFCAHJDJG; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x54

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_NHNBAAODHHF_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HDEFJJKJMCL_NHNBAAODHHF_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
