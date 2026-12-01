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

#define MPDFKFGLILC_KHPKNOCLMGC_AJJHHKNCIDB_OFFSET UNITYSDK_OFFSET(0x15D7BD00)
#define MPDFKFGLILC_KHPKNOCLMGC_COOCBJJLLCC_OFFSET UNITYSDK_OFFSET(0x15D7B890)
#define MPDFKFGLILC_KHPKNOCLMGC_EJMPKBEOEHB_OFFSET UNITYSDK_OFFSET(0x15D7BC80)
#define MPDFKFGLILC_KHPKNOCLMGC__CTOR_OFFSET UNITYSDK_OFFSET(0x15D7B880)

inline static constexpr unsigned int MPDFKFGLILC_KHPKNOCLMGC_TypeDefinitionIndex = 59271;

class MPDFKFGLILC_KHPKNOCLMGC : public ::System::Object
{
public:
	::System::Action* GDOGEABLGGD; // 0x10
	::NCKJIGLPMOH* GGLLCCFPOIF; // 0x18
	::System::Action* DJLCKCIDLIF; // 0x20
	::KLAALPHACFG* DELMLNLEEFC; // 0x28
	::MDCBEEEMEFL* PJBOJKIENJC; // 0x30
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x38
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* JFNLBMDCKDG; // 0x40
	::System::Action* DKNPACKFMGM; // 0x48
	::MPDFKFGLILC_GFBIHFLPHLK* DBNGJMHKHCE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_KHPKNOCLMGC__CTOR_OFFSET))(this);
	}

	::System::Void COOCBJJLLCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_KHPKNOCLMGC_COOCBJJLLCC_OFFSET))(this);
	}

	::System::Void EJMPKBEOEHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_KHPKNOCLMGC_EJMPKBEOEHB_OFFSET))(this);
	}

	::System::Void AJJHHKNCIDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_KHPKNOCLMGC_AJJHHKNCIDB_OFFSET))(this);
	}
};
