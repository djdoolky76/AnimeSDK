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

#define MPDFKFGLILC_JDOPLABFFAE_JNGNADOAMKC_OFFSET UNITYSDK_OFFSET(0x14923000)
#define MPDFKFGLILC_JDOPLABFFAE_KNEFCNICKNP_OFFSET UNITYSDK_OFFSET(0x149234C0)
#define MPDFKFGLILC_JDOPLABFFAE__CTOR_OFFSET UNITYSDK_OFFSET(0x14922FF0)

inline static constexpr unsigned int MPDFKFGLILC_JDOPLABFFAE_TypeDefinitionIndex = 59267;

class MPDFKFGLILC_JDOPLABFFAE : public ::System::Object
{
public:
	::MDCBEEEMEFL* PJBOJKIENJC; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::KLAALPHACFG* DELMLNLEEFC; // 0x20
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* JFNLBMDCKDG; // 0x28
	::MPDFKFGLILC_GFBIHFLPHLK* DBNGJMHKHCE; // 0x30
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x38
	::NCKJIGLPMOH* GGLLCCFPOIF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_JDOPLABFFAE__CTOR_OFFSET))(this);
	}

	::System::Void JNGNADOAMKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_JDOPLABFFAE_JNGNADOAMKC_OFFSET))(this);
	}

	::System::Void KNEFCNICKNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_JDOPLABFFAE_KNEFCNICKNP_OFFSET))(this);
	}
};
