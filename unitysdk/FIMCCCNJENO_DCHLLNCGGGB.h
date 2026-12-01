#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FIMCCCNJENO;

#define FIMCCCNJENO_DCHLLNCGGGB_LDMAIEHDHLG_OFFSET UNITYSDK_OFFSET(0x17BA52E0)
#define FIMCCCNJENO_DCHLLNCGGGB__CTOR_OFFSET UNITYSDK_OFFSET(0x17BA52D0)

inline static constexpr unsigned int FIMCCCNJENO_DCHLLNCGGGB_TypeDefinitionIndex = 46752;

class FIMCCCNJENO_DCHLLNCGGGB : public ::System::Object
{
public:
	::FIMCCCNJENO* FNBOEMNMCMG; // 0x10
	::System::UInt32 BJMBIPNKKGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMCCCNJENO_DCHLLNCGGGB__CTOR_OFFSET))(this);
	}

	::System::Void LDMAIEHDHLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIMCCCNJENO_DCHLLNCGGGB_LDMAIEHDHLG_OFFSET))(this);
	}
};
