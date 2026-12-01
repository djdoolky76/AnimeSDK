#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JNBICEMGEBI_APODEDAHFMG_OHMODAAGLDE_OFFSET UNITYSDK_OFFSET(0x1A0B6450)
#define JNBICEMGEBI_APODEDAHFMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B6440)

inline static constexpr unsigned int JNBICEMGEBI_APODEDAHFMG_TypeDefinitionIndex = 85769;

class JNBICEMGEBI_APODEDAHFMG : public ::System::Object
{
public:
	::System::Single NLPPMPAKOBH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_APODEDAHFMG__CTOR_OFFSET))(this);
	}

	::System::Single OHMODAAGLDE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_APODEDAHFMG_OHMODAAGLDE_OFFSET))(this);
	}
};
