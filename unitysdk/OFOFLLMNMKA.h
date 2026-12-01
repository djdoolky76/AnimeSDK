#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Coroutine/CoroutineHandle.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class PDOOJBGJGMB;
namespace System { class Action; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class RectTransform; }

#define OFOFLLMNMKA_AKNPIOKILCM_OFFSET UNITYSDK_OFFSET(0x158F9D20)
#define OFOFLLMNMKA_BHCCBOEDDFI_OFFSET UNITYSDK_OFFSET(0x158F9F20)
#define OFOFLLMNMKA_DPDAJGLLMDH_OFFSET UNITYSDK_OFFSET(0x158F9B10)
#define OFOFLLMNMKA_GDNNIDAFCDN_OFFSET UNITYSDK_OFFSET(0x158F9900)
#define OFOFLLMNMKA_GKIGIPBAOMC_OFFSET UNITYSDK_OFFSET(0x158F9840)
#define OFOFLLMNMKA_KCMPOHJENKL_OFFSET UNITYSDK_OFFSET(0x158F97F0)
#define OFOFLLMNMKA_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x158F9E30)
#define OFOFLLMNMKA__CTOR_OFFSET UNITYSDK_OFFSET(0x158F97E0)

inline static constexpr unsigned int OFOFLLMNMKA_TypeDefinitionIndex = 96697;

class OFOFLLMNMKA : public ::System::Object
{
public:
	::System::Threading::CancellationTokenSource* FMMJCGGFJID; // 0x10
	::PDOOJBGJGMB* NLHCKKEDFKH; // 0x18
	::System::Action* DAPIJJEGEFD; // 0x20
	::Foundation::Coroutine::CoroutineHandle LGDEJAFKMBJ; // 0x28
	::System::Single ONHJEOHNHLE; // 0x2C
	::System::Single LMEIBIEJJFK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOFLLMNMKA__CTOR_OFFSET))(this);
	}

	::System::Void KCMPOHJENKL(::PDOOJBGJGMB* NLBIFJPMMAJ)
	{
		return ((::System::Void(*)(::PVOID, ::PDOOJBGJGMB*))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_KCMPOHJENKL_OFFSET))(this, NLBIFJPMMAJ);
	}

	::System::Void GKIGIPBAOMC(::UnityEngine::RectTransform* JHFKMGHJAPE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_GKIGIPBAOMC_OFFSET))(this, JHFKMGHJAPE);
	}

	::System::Void GDNNIDAFCDN(::System::Single GJCIELDCCAD, ::System::Single IGOMPKMMOKB, ::System::Single NBEGCDAHBFN, ::System::Action* PFMDDKMKGOI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_GDNNIDAFCDN_OFFSET))(this, GJCIELDCCAD, IGOMPKMMOKB, NBEGCDAHBFN, PFMDDKMKGOI);
	}

	::System::Void DPDAJGLLMDH(::System::Single JICGJFOHFKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_DPDAJGLLMDH_OFFSET))(this, JICGJFOHFKD);
	}

	::Cysharp::Threading::Tasks::UniTask AKNPIOKILCM(::System::Single GJCIELDCCAD, ::System::Single IGOMPKMMOKB, ::System::Single NBEGCDAHBFN, ::System::Threading::CancellationTokenSource* JANAFNOJMOJ)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Threading::CancellationTokenSource*))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_AKNPIOKILCM_OFFSET))(this, GJCIELDCCAD, IGOMPKMMOKB, NBEGCDAHBFN, JANAFNOJMOJ);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void BHCCBOEDDFI(::System::Single JICGJFOHFKD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_BHCCBOEDDFI_OFFSET))(this, JICGJFOHFKD);
	}
};
