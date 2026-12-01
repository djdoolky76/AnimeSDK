#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/KENJIFBEPOA.h"
#include "unitysdk/System/ValueType.h"

class HMLCNDLKNOF;
class HMLCNDLKNOF_CABNOFJABNG;
class JEFHMAGOINI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HMLCNDLKNOF_GKKDDEIDNEB_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x855910)
#define HMLCNDLKNOF_GKKDDEIDNEB_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HMLCNDLKNOF_GKKDDEIDNEB_TypeDefinitionIndex = 62681;

struct alignas(8) HMLCNDLKNOF_GKKDDEIDNEB
{
	::HMLCNDLKNOF_CABNOFJABNG* OOMGAGHBEOA; // 0x10
	::HMLCNDLKNOF* FNBOEMNMCMG; // 0x18
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x8];
	::JEFHMAGOINI* BBDMGFGBNGB; // 0x30
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::KENJIFBEPOA> HJMHMPNCNCK; // 0x38
	::System::Byte _padding1[0x10];
	::Cysharp::Threading::Tasks::UniTask_Awaiter MGBKFBMAKOC; // 0x50
	::System::Int32 MKKFGKAKCJO; // 0x60

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_GKKDDEIDNEB_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_GKKDDEIDNEB_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
