#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NAGDDKKNCPI;
namespace System { class Action; }

#define BGOGEHCINJM_NKEJJJFJFMB_MPHFPGKFFHJ_OFFSET UNITYSDK_OFFSET(0x14207940)
#define BGOGEHCINJM_NKEJJJFJFMB__CTOR_OFFSET UNITYSDK_OFFSET(0x14207930)

inline static constexpr unsigned int BGOGEHCINJM_NKEJJJFJFMB_TypeDefinitionIndex = 62162;

class BGOGEHCINJM_NKEJJJFJFMB : public ::System::Object
{
public:
	::NAGDDKKNCPI* BGMHKGCPOKK; // 0x10
	::System::Action* HPMEMGICDEL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOGEHCINJM_NKEJJJFJFMB__CTOR_OFFSET))(this);
	}

	::System::Void MPHFPGKFFHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGOGEHCINJM_NKEJJJFJFMB_MPHFPGKFFHJ_OFFSET))(this);
	}
};
