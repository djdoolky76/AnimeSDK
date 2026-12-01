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

#define MPDFKFGLILC_CHLOBOEAJKL_AHCBANDOHGM_OFFSET UNITYSDK_OFFSET(0x15ED2860)
#define MPDFKFGLILC_CHLOBOEAJKL_CAJGMGLKMMJ_OFFSET UNITYSDK_OFFSET(0x15ED2A50)
#define MPDFKFGLILC_CHLOBOEAJKL__CTOR_OFFSET UNITYSDK_OFFSET(0x15ED2850)

inline static constexpr unsigned int MPDFKFGLILC_CHLOBOEAJKL_TypeDefinitionIndex = 59264;

class MPDFKFGLILC_CHLOBOEAJKL : public ::System::Object
{
public:
	::MPDFKFGLILC_GFBIHFLPHLK* DBNGJMHKHCE; // 0x10
	::System::Action* DJLCKCIDLIF; // 0x18
	::System::Func_2<::System::Threading::CancellationToken, ::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*>* KDOEMHJBAGA; // 0x20
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x28
	::CLGGGHGPCOK* PNMLFOHMILP; // 0x30
	::IKEGGHBHIBJ* DELMLNLEEFC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_CHLOBOEAJKL__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* AHCBANDOHGM(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MPDFKFGLILC_CHLOBOEAJKL_AHCBANDOHGM_OFFSET))(this, PJDJEOFHLGM);
	}

	::System::Void CAJGMGLKMMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_CHLOBOEAJKL_CAJGMGLKMMJ_OFFSET))(this);
	}
};
