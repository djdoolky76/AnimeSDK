#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/KENJIFBEPOA.h"
#include "unitysdk/System/ValueType.h"

class HMLCNDLKNOF;
class JEFHMAGOINI;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define HMLCNDLKNOF_KKCHJGLDPFP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88E060)
#define HMLCNDLKNOF_KKCHJGLDPFP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int HMLCNDLKNOF_KKCHJGLDPFP_TypeDefinitionIndex = 62677;

struct alignas(8) HMLCNDLKNOF_KKCHJGLDPFP
{
	::HMLCNDLKNOF* FNBOEMNMCMG; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x18
	::System::Byte _padding0[0x8];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::KENJIFBEPOA> HJMHMPNCNCK; // 0x28
	::System::Byte _padding1[0x10];
	::JEFHMAGOINI* BBDMGFGBNGB; // 0x40
	::System::Int32 MKKFGKAKCJO; // 0x48

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_KKCHJGLDPFP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + HMLCNDLKNOF_KKCHJGLDPFP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
