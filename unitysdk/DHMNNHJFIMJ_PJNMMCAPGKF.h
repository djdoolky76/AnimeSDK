#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class KLAALPHACFG;
class MPDFKFGLILC_GFBIHFLPHLK;

#define DHMNNHJFIMJ_PJNMMCAPGKF_MMCPEHJEDFN_OFFSET UNITYSDK_OFFSET(0x16FA9BB0)
#define DHMNNHJFIMJ_PJNMMCAPGKF_OMLHCFDNNEL_OFFSET UNITYSDK_OFFSET(0x16FA9C10)
#define DHMNNHJFIMJ_PJNMMCAPGKF__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA9BA0)

inline static constexpr unsigned int DHMNNHJFIMJ_PJNMMCAPGKF_TypeDefinitionIndex = 78134;

class DHMNNHJFIMJ_PJNMMCAPGKF : public ::System::Object
{
public:
	::KLAALPHACFG* DELMLNLEEFC; // 0x10
	::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO; // 0x18
	::System::Boolean BLOLHAKOICN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMNNHJFIMJ_PJNMMCAPGKF__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask MMCPEHJEDFN(::System::Threading::CancellationToken LOGNENKHEHG)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DHMNNHJFIMJ_PJNMMCAPGKF_MMCPEHJEDFN_OFFSET))(this, LOGNENKHEHG);
	}

	::System::Boolean OMLHCFDNNEL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DHMNNHJFIMJ_PJNMMCAPGKF_OMLHCFDNNEL_OFFSET))(this);
	}
};
