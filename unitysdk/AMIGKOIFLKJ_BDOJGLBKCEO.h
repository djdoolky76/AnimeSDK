#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class AMIGKOIFLKJ_OJIACKJCOJJ;
class HFJPJCKHPCE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMIGKOIFLKJ_BDOJGLBKCEO_CPMBEGKADED_OFFSET UNITYSDK_OFFSET(0x15B08760)
#define AMIGKOIFLKJ_BDOJGLBKCEO_GGLOHLNLNGK_OFFSET UNITYSDK_OFFSET(0x15B08540)
#define AMIGKOIFLKJ_BDOJGLBKCEO_JJGNCCBAGPK_OFFSET UNITYSDK_OFFSET(0x15B08570)
#define AMIGKOIFLKJ_BDOJGLBKCEO_NMHMKLIGJNM_OFFSET UNITYSDK_OFFSET(0x15B085A0)
#define AMIGKOIFLKJ_BDOJGLBKCEO__CTOR_OFFSET UNITYSDK_OFFSET(0x15B08530)

inline static constexpr unsigned int AMIGKOIFLKJ_BDOJGLBKCEO_TypeDefinitionIndex = 66888;

class AMIGKOIFLKJ_BDOJGLBKCEO : public ::System::Object
{
public:
	::System::Action* KMECDLDDEBF; // 0x10
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x18
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x20
	::AMIGKOIFLKJ_OJIACKJCOJJ* JOKIHLJDNPP; // 0x28
	::System::Action* DKNPACKFMGM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ_BDOJGLBKCEO__CTOR_OFFSET))(this);
	}

	::System::Void GGLOHLNLNGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ_BDOJGLBKCEO_GGLOHLNLNGK_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask JJGNCCBAGPK(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ_BDOJGLBKCEO_JJGNCCBAGPK_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void NMHMKLIGJNM(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ_BDOJGLBKCEO_NMHMKLIGJNM_OFFSET))(this, NKIIJLPOPBA);
	}

	::System::Void CPMBEGKADED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMIGKOIFLKJ_BDOJGLBKCEO_CPMBEGKADED_OFFSET))(this);
	}
};
