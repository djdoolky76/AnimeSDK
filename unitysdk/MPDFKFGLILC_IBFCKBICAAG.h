#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGHBNEMGPFO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class KLAALPHACFG;
class MPDFKFGLILC;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define MPDFKFGLILC_IBFCKBICAAG_DBCOKJAFFBO_OFFSET UNITYSDK_OFFSET(0x13616C40)
#define MPDFKFGLILC_IBFCKBICAAG__CTOR_OFFSET UNITYSDK_OFFSET(0x13616C30)

inline static constexpr unsigned int MPDFKFGLILC_IBFCKBICAAG_TypeDefinitionIndex = 59269;

class MPDFKFGLILC_IBFCKBICAAG : public ::System::Object
{
public:
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x10
	::KLAALPHACFG* DELMLNLEEFC; // 0x18
	::BGHBNEMGPFO FHMDDGGAPGF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_IBFCKBICAAG__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* DBCOKJAFFBO(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MPDFKFGLILC_IBFCKBICAAG_DBCOKJAFFBO_OFFSET))(this, HPLJDHIECCI);
	}
};
