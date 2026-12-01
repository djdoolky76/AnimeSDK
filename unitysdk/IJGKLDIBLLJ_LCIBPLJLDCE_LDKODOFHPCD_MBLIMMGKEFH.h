#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder_1.h"
#include "unitysdk/IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_PCAEPAOEACC.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_MBLIMMGKEFH_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6D0530)
#define IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_MBLIMMGKEFH_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_MBLIMMGKEFH_TypeDefinitionIndex = 54798;

struct alignas(8) IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_MBLIMMGKEFH
{
	::System::Object* ANMFCAHJDJG; // 0x10
	::System::Byte _padding0[0x10];
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder_1<::System::ValueTuple_2<::System::Object*, ::System::Int32>> HJMHMPNCNCK; // 0x28
	::System::Byte _padding1[0x10];
	::System::Int32 MKKFGKAKCJO; // 0x40
	::IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_PCAEPAOEACC KLJAAENFEND; // 0x44
	::System::Int32 FMEJAEHMNJP; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_MBLIMMGKEFH_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_MBLIMMGKEFH_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
