#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MPDFKFGLILC;
class MPDFKFGLILC_GFBIHFLPHLK;
class PILKDJCIGDL;
namespace System { class Action; }

#define MPDFKFGLILC_PHAGBOHJPHC_ONJNCKIDMLI_OFFSET UNITYSDK_OFFSET(0x1232E910)
#define MPDFKFGLILC_PHAGBOHJPHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1232E900)

inline static constexpr unsigned int MPDFKFGLILC_PHAGBOHJPHC_TypeDefinitionIndex = 59248;

class MPDFKFGLILC_PHAGBOHJPHC : public ::System::Object
{
public:
	::System::Action* DJLCKCIDLIF; // 0x10
	::MPDFKFGLILC_GFBIHFLPHLK* PHHDCIKMJBO; // 0x18
	::PILKDJCIGDL* CEOHNFKHJAF; // 0x20
	::MPDFKFGLILC* FNBOEMNMCMG; // 0x28
	::System::Action* KJCLNMIDHKH; // 0x30
	::System::Action* NPBNDJEGGEM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PHAGBOHJPHC__CTOR_OFFSET))(this);
	}

	::System::Void ONJNCKIDMLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPDFKFGLILC_PHAGBOHJPHC_ONJNCKIDMLI_OFFSET))(this);
	}
};
