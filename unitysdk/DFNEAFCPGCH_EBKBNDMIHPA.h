#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NAGCBOMMPKL.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class DFNEAFCPGCH;

#define DFNEAFCPGCH_EBKBNDMIHPA_NLEGDKLIEJC_OFFSET UNITYSDK_OFFSET(0x13265C30)
#define DFNEAFCPGCH_EBKBNDMIHPA__CTOR_OFFSET UNITYSDK_OFFSET(0x13265C20)

inline static constexpr unsigned int DFNEAFCPGCH_EBKBNDMIHPA_TypeDefinitionIndex = 76761;

class DFNEAFCPGCH_EBKBNDMIHPA : public ::System::Object
{
public:
	::DFNEAFCPGCH* FNBOEMNMCMG; // 0x10
	::System::UInt32 LCOOJIPEMEM; // 0x18
	::NAGCBOMMPKL DKGIAAKCDAO; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_EBKBNDMIHPA__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask NLEGDKLIEJC(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + DFNEAFCPGCH_EBKBNDMIHPA_NLEGDKLIEJC_OFFSET))(this, PJDJEOFHLGM);
	}
};
