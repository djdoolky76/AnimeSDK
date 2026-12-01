#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

class KGPFBNJCDMI;
namespace System { class Action; }
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define KGPFBNJCDMI_HHEDBLNHHPD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x810840)
#define KGPFBNJCDMI_HHEDBLNHHPD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x7A6100)

inline static constexpr unsigned int KGPFBNJCDMI_HHEDBLNHHPD_TypeDefinitionIndex = 82832;

struct alignas(8) KGPFBNJCDMI_HHEDBLNHHPD
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Action* OMCAPFDCAKD; // 0x20
	::System::Object* OOLEGOBOPHC; // 0x28
	::System::Byte _padding0[0x10];
	::KGPFBNJCDMI* FNBOEMNMCMG; // 0x40
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder HJMHMPNCNCK; // 0x48
	::System::Int32 MKKFGKAKCJO; // 0x68

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPFBNJCDMI_HHEDBLNHHPD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + KGPFBNJCDMI_HHEDBLNHHPD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
