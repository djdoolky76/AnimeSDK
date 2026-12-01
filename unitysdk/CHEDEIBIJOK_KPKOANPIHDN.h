#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KJMBDHPAJPN;

#define CHEDEIBIJOK_KPKOANPIHDN_CDKMKJLOBGC_OFFSET UNITYSDK_OFFSET(0x1837BF80)
#define CHEDEIBIJOK_KPKOANPIHDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1837BF70)

inline static constexpr unsigned int CHEDEIBIJOK_KPKOANPIHDN_TypeDefinitionIndex = 93379;

class CHEDEIBIJOK_KPKOANPIHDN : public ::System::Object
{
public:
	::KJMBDHPAJPN* HCLNEEFFINE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_KPKOANPIHDN__CTOR_OFFSET))(this);
	}

	::System::Boolean CDKMKJLOBGC(::KJMBDHPAJPN* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::KJMBDHPAJPN*))((::PBYTE)hIl2Cpp + CHEDEIBIJOK_KPKOANPIHDN_CDKMKJLOBGC_OFFSET))(this, FMFNCMCILOL);
	}
};
