#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_PCAEPAOEACC.h"
#include "unitysdk/System/ValueType.h"

class IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM;
namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_NBOGKPCLGHJ_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x802CD0)
#define IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_NBOGKPCLGHJ_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_NBOGKPCLGHJ_TypeDefinitionIndex = 54815;

struct alignas(8) IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_NBOGKPCLGHJ
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x10
	::System::Object* ANMFCAHJDJG; // 0x20
	::System::Byte _padding0[0x10];
	::IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM* FNBOEMNMCMG; // 0x38
	::System::Int32 MKKFGKAKCJO; // 0x40
	::IJGKLDIBLLJ_LCIBPLJLDCE_LDKODOFHPCD_PCAEPAOEACC KLJAAENFEND; // 0x44
	::System::Int32 FMEJAEHMNJP; // 0x70

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_NBOGKPCLGHJ_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + IJGKLDIBLLJ_LCIBPLJLDCE_EJJKGAMAFBM_NBOGKPCLGHJ_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
