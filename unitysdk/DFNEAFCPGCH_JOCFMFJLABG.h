#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { template <typename T> class Func_1; }

#define DFNEAFCPGCH_JOCFMFJLABG_DECLJOLCKPC_OFFSET UNITYSDK_OFFSET(0x13265CA0)
#define DFNEAFCPGCH_JOCFMFJLABG__CTOR_OFFSET UNITYSDK_OFFSET(0x13265C90)

inline static constexpr unsigned int DFNEAFCPGCH_JOCFMFJLABG_TypeDefinitionIndex = 76766;

class DFNEAFCPGCH_JOCFMFJLABG : public ::System::Object
{
public:
	::System::Func_1<::Cysharp::Threading::Tasks::UniTask>* KPABMAGOHMB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_JOCFMFJLABG__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask DECLJOLCKPC(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_JOCFMFJLABG_DECLJOLCKPC_OFFSET))(this, PJDJEOFHLGM);
	}
};
