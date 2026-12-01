#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask_Awaiter.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/ValueType.h"

class GJCJELCDGDK;
class LOGKGHOKKFF;
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define GJCJELCDGDK_FEHALHIMIDP_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x77F110)
#define GJCJELCDGDK_FEHALHIMIDP_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int GJCJELCDGDK_FEHALHIMIDP_TypeDefinitionIndex = 88656;

struct alignas(8) GJCJELCDGDK_FEHALHIMIDP
{
	::Cysharp::Threading::Tasks::UniTask_Awaiter ANMFCAHJDJG; // 0x10
	::System::Action* FOMKBNHKEKA; // 0x20
	::System::Action_1<::LOGKGHOKKFF*>* PLEHDPAHEJC; // 0x28
	::System::String* PNMFOKAHPHG; // 0x30
	::System::Action_1<::LOGKGHOKKFF*>* JKAJAKKDJDP; // 0x38
	::System::Action_1<::LOGKGHOKKFF*>* MFJDDAMMHLM; // 0x40
	::GJCJELCDGDK* FNBOEMNMCMG; // 0x48
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder HJMHMPNCNCK; // 0x50
	::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO; // 0x60
	::System::Int32 MKKFGKAKCJO; // 0x6C
	::System::Boolean HPJAJLJEOJL; // 0x70
	::System::Boolean GCLAPDBPADC; // 0x71

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJCJELCDGDK_FEHALHIMIDP_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* ELCOINOAAAF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + GJCJELCDGDK_FEHALHIMIDP_SETSTATEMACHINE_OFFSET))(this, ELCOINOAAAF);
	}
};
