#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JNBICEMGEBI_OOACOGJJHMN_NEPJLMMPJOJ_OFFSET UNITYSDK_OFFSET(0x163E50A0)
#define JNBICEMGEBI_OOACOGJJHMN_OECGJDOMNLE_OFFSET UNITYSDK_OFFSET(0x163E50B0)
#define JNBICEMGEBI_OOACOGJJHMN__CTOR_OFFSET UNITYSDK_OFFSET(0x163E5090)

inline static constexpr unsigned int JNBICEMGEBI_OOACOGJJHMN_TypeDefinitionIndex = 85770;

class JNBICEMGEBI_OOACOGJJHMN : public ::System::Object
{
public:
	::System::Single IFFCHLDKLDK; // 0x10
	::System::Single FLEEBBKEKJH; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_OOACOGJJHMN__CTOR_OFFSET))(this);
	}

	::System::Single NEPJLMMPJOJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_OOACOGJJHMN_NEPJLMMPJOJ_OFFSET))(this);
	}

	::System::Single OECGJDOMNLE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JNBICEMGEBI_OOACOGJJHMN_OECGJDOMNLE_OFFSET))(this);
	}
};
