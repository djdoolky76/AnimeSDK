#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class KLAALPHACFG;
class MPDFKFGLILC_GFBIHFLPHLK;

#define IMAILGDBGKN_OCNPENCPJLD_OMLHCFDNNEL_OFFSET UNITYSDK_OFFSET(0x165A2C80)
#define IMAILGDBGKN_OCNPENCPJLD__CTOR_OFFSET UNITYSDK_OFFSET(0x165A2C70)

inline static constexpr unsigned int IMAILGDBGKN_OCNPENCPJLD_TypeDefinitionIndex = 53120;

class IMAILGDBGKN_OCNPENCPJLD : public ::System::Object
{
public:
	::KLAALPHACFG* DELMLNLEEFC; // 0x10
	::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMAILGDBGKN_OCNPENCPJLD__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask OMLHCFDNNEL(::System::Threading::CancellationToken LOGNENKHEHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + IMAILGDBGKN_OCNPENCPJLD_OMLHCFDNNEL_OFFSET))(this, LOGNENKHEHG);
	}
};
