#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskVoidMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/GIIONLKJDOP_GHCJHDIOCBO.h"
#include "unitysdk/System/ValueType.h"

class GIIONLKJDOP;
class KLAALPHACFG;
class NLODPHMGJBP;
namespace System { class Object; }
namespace System { template <typename T> class WeakReference_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GIIONLKJDOP_DGCMNNDNAIK_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7ACA60)
#define GIIONLKJDOP_DGCMNNDNAIK_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GIIONLKJDOP_DGCMNNDNAIK_TypeDefinitionIndex = 76433;

struct alignas(8) GIIONLKJDOP_DGCMNNDNAIK
{
	::NLODPHMGJBP* AJGPNPBIDBA; // 0x10
	::KLAALPHACFG* JFOCNGJBBPF; // 0x18
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x20
	::System::WeakReference_1<::GIIONLKJDOP*>* GBGIHFNHNKE; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskVoidMethodBuilder HJMHMPNCNCK; // 0x38
	::System::Object* MGBKFBMAKOC; // 0x40
	::System::Byte _padding0[0x8];
	::GIIONLKJDOP_GHCJHDIOCBO OOMGAGHBEOA; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIONLKJDOP_DGCMNNDNAIK_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GIIONLKJDOP_DGCMNNDNAIK_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
