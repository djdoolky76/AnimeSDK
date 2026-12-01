#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/System/ValueType.h"

class BADJILALOIB;
class LCGFJICAKCI;
class NAIPDDPFBPD;
namespace MoleMole { class UIBaseController; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define BADJILALOIB_NNJAJOPACPD_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77CB70)
#define BADJILALOIB_NNJAJOPACPD_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int BADJILALOIB_NNJAJOPACPD_TypeDefinitionIndex = 60571;

struct alignas(8) BADJILALOIB_NNJAJOPACPD
{
	::BADJILALOIB* FNBOEMNMCMG; // 0x10
	::NAIPDDPFBPD* GHDGECBLFJG; // 0x18
	::LCGFJICAKCI* DHNBPAMLAHM; // 0x20
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x28
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x38
	::MoleMole::UIBaseController* EJGMJDCMJLP; // 0x48
	::System::Boolean MNPFPOBNOPN; // 0x50
	::System::Byte _padding0[0x3];
	::System::Int32 MKKFGKAKCJO; // 0x54
	::System::Int32 PENBFGADEHN; // 0x58

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BADJILALOIB_NNJAJOPACPD_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + BADJILALOIB_NNJAJOPACPD_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
