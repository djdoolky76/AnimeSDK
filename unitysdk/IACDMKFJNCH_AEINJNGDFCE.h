#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
class MAKPIILJADI;

#define IACDMKFJNCH_AEINJNGDFCE_DGPHBDJKKDG_OFFSET UNITYSDK_OFFSET(0x1C718390)
#define IACDMKFJNCH_AEINJNGDFCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C718380)

inline static constexpr unsigned int IACDMKFJNCH_AEINJNGDFCE_TypeDefinitionIndex = 53004;

class IACDMKFJNCH_AEINJNGDFCE : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::MAKPIILJADI* HGCLDJPNMCI; // 0x18
	::System::Boolean AFHGEJJCKNA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AEINJNGDFCE__CTOR_OFFSET))(this);
	}

	::System::Void DGPHBDJKKDG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_AEINJNGDFCE_DGPHBDJKKDG_OFFSET))(this);
	}
};
