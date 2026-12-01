#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJKANCDBKAM_NCHNGLNLNGE_PIEKBJOBPBH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class NLEFCKGMHDB;

#define NLEFCKGMHDB_NMNOBBEJOPN_HECGNMNECJD_OFFSET UNITYSDK_OFFSET(0x12A29930)
#define NLEFCKGMHDB_NMNOBBEJOPN__CTOR_OFFSET UNITYSDK_OFFSET(0x12A29920)

inline static constexpr unsigned int NLEFCKGMHDB_NMNOBBEJOPN_TypeDefinitionIndex = 50154;

class NLEFCKGMHDB_NMNOBBEJOPN : public ::System::Object
{
public:
	::NLEFCKGMHDB* FNBOEMNMCMG; // 0x10
	::JJKANCDBKAM_NCHNGLNLNGE_PIEKBJOBPBH CBABGMIELAB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_NMNOBBEJOPN__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask HECGNMNECJD(::System::Threading::CancellationToken PJDJEOFHLGM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_NMNOBBEJOPN_HECGNMNECJD_OFFSET))(this, PJDJEOFHLGM);
	}
};
