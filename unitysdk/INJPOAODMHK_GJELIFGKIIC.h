#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class HFJPJCKHPCE;
class INJPOAODMHK_CNGBMGADAPM;
class MBEPEBFDHGC_HDDFEHJDLOC;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define INJPOAODMHK_GJELIFGKIIC_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x160B73E0)
#define INJPOAODMHK_GJELIFGKIIC_FBPMJPIEPFL_OFFSET UNITYSDK_OFFSET(0x160B75E0)
#define INJPOAODMHK_GJELIFGKIIC_ICCNMBAGEBK_OFFSET UNITYSDK_OFFSET(0x160B7610)
#define INJPOAODMHK_GJELIFGKIIC_INNIAMBMKMJ_OFFSET UNITYSDK_OFFSET(0x160B7310)
#define INJPOAODMHK_GJELIFGKIIC_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x160B78A0)
#define INJPOAODMHK_GJELIFGKIIC_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x160B7340)
#define INJPOAODMHK_GJELIFGKIIC__CTOR_OFFSET UNITYSDK_OFFSET(0x160B7300)

inline static constexpr unsigned int INJPOAODMHK_GJELIFGKIIC_TypeDefinitionIndex = 54457;

class INJPOAODMHK_GJELIFGKIIC : public ::System::Object
{
public:
	::System::Action* BBECELMJMIA; // 0x10
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTask>* GDOGEABLGGD; // 0x18
	::INJPOAODMHK_CNGBMGADAPM* JOKIHLJDNPP; // 0x20
	::System::Action* DKNPACKFMGM; // 0x28
	::MBEPEBFDHGC_HDDFEHJDLOC* KMECDLDDEBF; // 0x30
	::MBEPEBFDHGC_HIBGLJIDNBK* CCGLIINOLOE; // 0x38
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJPOAODMHK_GJELIFGKIIC__CTOR_OFFSET))(this);
	}

	::System::Void INNIAMBMKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJPOAODMHK_GJELIFGKIIC_INNIAMBMKMJ_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::HFJPJCKHPCE* NKIIJLPOPBA)
	{
		return ((::System::Void(*)(::PVOID, ::HFJPJCKHPCE*))((::PBYTE)hIl2Cpp + INJPOAODMHK_GJELIFGKIIC_ODLFGIMHFDH_OFFSET))(this, NKIIJLPOPBA);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INJPOAODMHK_GJELIFGKIIC_APNCIOJFPAP_OFFSET))(this);
	}

	::System::Void FBPMJPIEPFL(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + INJPOAODMHK_GJELIFGKIIC_FBPMJPIEPFL_OFFSET))(this, BCEPDKEODDN);
	}

	::System::Void ICCNMBAGEBK(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + INJPOAODMHK_GJELIFGKIIC_ICCNMBAGEBK_OFFSET))(this, BCEPDKEODDN);
	}

	::Cysharp::Threading::Tasks::UniTask LECLCNDMCIE(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + INJPOAODMHK_GJELIFGKIIC_LECLCNDMCIE_OFFSET))(this, PJDJEOFHLGM);
	}
};
