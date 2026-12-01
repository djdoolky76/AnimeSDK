#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class CKKKMCIJOOC;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class RenderTexture; }

#define KPFMMNIAFDE_HJHHLJAHNHD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x87CEF0)
#define KPFMMNIAFDE_HJHHLJAHNHD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int KPFMMNIAFDE_HJHHLJAHNHD_TypeDefinitionIndex = 82434;

struct alignas(8) KPFMMNIAFDE_HJHHLJAHNHD
{
	::System::Action_1<::System::String*>* GDNNCNNHOIB; // 0x10
	::UnityEngine::RenderTexture* JJDCKNKIIBP; // 0x18
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::CKKKMCIJOOC*> HJMHMPNCNCK; // 0x20
	::System::Byte _padding0[0x10];
	::CKKKMCIJOOC* GOOCAGFDNAD; // 0x38
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x40
	::System::Action* NDHIOAMFAFK; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_HJHHLJAHNHD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KPFMMNIAFDE_HJHHLJAHNHD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
