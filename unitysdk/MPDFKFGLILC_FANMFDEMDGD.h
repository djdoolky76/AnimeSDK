#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGHBNEMGPFO.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class KLAALPHACFG;
class MPDFKFGLILC;
namespace Cysharp::Threading::Tasks { template <typename T> class UniTaskCompletionSource_1; }

#define MPDFKFGLILC_FANMFDEMDGD_DHDLDBPJNPC_OFFSET UNITYSDK_OFFSET(0x13DF5CE0)
#define MPDFKFGLILC_FANMFDEMDGD__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF5CD0)

inline static constexpr unsigned int MPDFKFGLILC_FANMFDEMDGD_TypeDefinitionIndex = 59273;

class MPDFKFGLILC_FANMFDEMDGD : public ::System::Object
{
public:
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x10
	::KLAALPHACFG* DELMLNLEEFC; // 0x18
	::BGHBNEMGPFO FHMDDGGAPGF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FANMFDEMDGD__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>* DHDLDBPJNPC(::System::Threading::CancellationToken HPLJDHIECCI)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskCompletionSource_1<::System::Int32>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + MPDFKFGLILC_FANMFDEMDGD_DHDLDBPJNPC_OFFSET))(this, HPLJDHIECCI);
	}
};
