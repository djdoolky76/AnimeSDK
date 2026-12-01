#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;

#define IACDMKFJNCH_PELDLKNKHIP_KLGGPNMOIKN_OFFSET UNITYSDK_OFFSET(0x19CF7950)
#define IACDMKFJNCH_PELDLKNKHIP__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF7940)

inline static constexpr unsigned int IACDMKFJNCH_PELDLKNKHIP_TypeDefinitionIndex = 52979;

class IACDMKFJNCH_PELDLKNKHIP : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::UInt32 CJDHHKACOIJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_PELDLKNKHIP__CTOR_OFFSET))(this);
	}

	::System::Void KLGGPNMOIKN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_PELDLKNKHIP_KLGGPNMOIKN_OFFSET))(this);
	}
};
