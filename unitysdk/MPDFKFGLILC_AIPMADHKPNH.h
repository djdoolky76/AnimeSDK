#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"

class CLGGGHGPCOK;
class IKEGGHBHIBJ;
class MPDFKFGLILC;
class MPDFKFGLILC_GFBIHFLPHLK;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define MPDFKFGLILC_AIPMADHKPNH_AHCBANDOHGM_OFFSET UNITYSDK_OFFSET(0x14E08620)
#define MPDFKFGLILC_AIPMADHKPNH_NKLKDGLNJFA_OFFSET UNITYSDK_OFFSET(0x14E08660)
#define MPDFKFGLILC_AIPMADHKPNH__CTOR_OFFSET UNITYSDK_OFFSET(0x14E08610)

inline static constexpr unsigned int MPDFKFGLILC_AIPMADHKPNH_TypeDefinitionIndex = 59296;

class MPDFKFGLILC_AIPMADHKPNH : public ::System::Object
{
public:
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* KDOEMHJBAGA; // 0x10
	::MPDFKFGLILC_GFBIHFLPHLK* DBNGJMHKHCE; // 0x18
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x20
	::IKEGGHBHIBJ* DELMLNLEEFC; // 0x28
	::System::Action* DJLCKCIDLIF; // 0x30
	::CLGGGHGPCOK* PNMLFOHMILP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_AIPMADHKPNH__CTOR_OFFSET))(this);
	}

	::System::Void AHCBANDOHGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_AIPMADHKPNH_AHCBANDOHGM_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* NKLKDGLNJFA(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MPDFKFGLILC_AIPMADHKPNH_NKLKDGLNJFA_OFFSET))(this, PJDJEOFHLGM);
	}
};
