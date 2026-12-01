#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class KLAALPHACFG;
class MDCBEEEMEFL;
class MPDFKFGLILC;
class MPDFKFGLILC_GFBIHFLPHLK;
class NCKJIGLPMOH;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MPDFKFGLILC_LKMCABKMILH_DBLGLDGHOAB_OFFSET UNITYSDK_OFFSET(0x13DF6660)
#define MPDFKFGLILC_LKMCABKMILH_IKIFNMEDMAE_OFFSET UNITYSDK_OFFSET(0x13DF65D0)
#define MPDFKFGLILC_LKMCABKMILH_JFJNPBMIFKN_OFFSET UNITYSDK_OFFSET(0x13DF6A50)
#define MPDFKFGLILC_LKMCABKMILH__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF65C0)

inline static constexpr unsigned int MPDFKFGLILC_LKMCABKMILH_TypeDefinitionIndex = 59277;

class MPDFKFGLILC_LKMCABKMILH : public ::System::Object
{
public:
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* JFNLBMDCKDG; // 0x10
	::KLAALPHACFG* DELMLNLEEFC; // 0x18
	::System::Action* GDOGEABLGGD; // 0x20
	::NCKJIGLPMOH* GGLLCCFPOIF; // 0x28
	::System::Action* DKNPACKFMGM; // 0x30
	::MDCBEEEMEFL* PJBOJKIENJC; // 0x38
	::MPDFKFGLILC_GFBIHFLPHLK* DBNGJMHKHCE; // 0x40
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LKMCABKMILH__CTOR_OFFSET))(this);
	}

	::System::Void IKIFNMEDMAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LKMCABKMILH_IKIFNMEDMAE_OFFSET))(this);
	}

	::System::Void DBLGLDGHOAB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LKMCABKMILH_DBLGLDGHOAB_OFFSET))(this);
	}

	::System::Void JFJNPBMIFKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_LKMCABKMILH_JFJNPBMIFKN_OFFSET))(this);
	}
};
