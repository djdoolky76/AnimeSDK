#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKOEKCCLPBE;

#define HGMMCGKEOCK_GKJOFJPLHIB_OFFSET UNITYSDK_OFFSET(0x13CF2800)
#define HGMMCGKEOCK_GMIAHNHDJIE_OFFSET UNITYSDK_OFFSET(0x13CF27F0)
#define HGMMCGKEOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x13CF27E0)

inline static constexpr unsigned int HGMMCGKEOCK_TypeDefinitionIndex = 81159;

class HGMMCGKEOCK : public ::System::Object
{
public:
	::DKOEKCCLPBE* DFDDPGJGCFF; // 0x10
	::System::Boolean _FGCMMEFOFNH_k__BackingField; // 0x18

	::System::Void _ctor(::DKOEKCCLPBE* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DKOEKCCLPBE*))((::PBYTE)hIl2Cpp + HGMMCGKEOCK__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void GMIAHNHDJIE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HGMMCGKEOCK_GMIAHNHDJIE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean GKJOFJPLHIB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HGMMCGKEOCK_GKJOFJPLHIB_OFFSET))(this);
	}
};
