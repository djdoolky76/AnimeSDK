#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class GIMIOAHKALF;
class NPFOJFLDNEE;

#define GIMIOAHKALF_NMNMHPPMBCG_EHPMNEBJFFG_OFFSET UNITYSDK_OFFSET(0x198B1E20)
#define GIMIOAHKALF_NMNMHPPMBCG__CTOR_OFFSET UNITYSDK_OFFSET(0x198B1E10)

inline static constexpr unsigned int GIMIOAHKALF_NMNMHPPMBCG_TypeDefinitionIndex = 59816;

class GIMIOAHKALF_NMNMHPPMBCG : public ::System::Object
{
public:
	::GIMIOAHKALF* FNBOEMNMCMG; // 0x10
	::NPFOJFLDNEE* BACOCLAINJD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIMIOAHKALF_NMNMHPPMBCG__CTOR_OFFSET))(this);
	}

	::System::Void EHPMNEBJFFG(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + GIMIOAHKALF_NMNMHPPMBCG_EHPMNEBJFFG_OFFSET))(this, DCFGPKLKLCF);
	}
};
