#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FAEABHOHNDO.h"
#include "unitysdk/BIGFGLPPFCM.h"

class GDLIJJIKMNC;
class MFMJJPPCBLI;

#define GJBNLHDAGHN_LMAINHEKGPH_OFFSET UNITYSDK_OFFSET(0x1F5FA5A0)
#define GJBNLHDAGHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1F5FA590)

inline static constexpr unsigned int GJBNLHDAGHN_TypeDefinitionIndex = 97803;

class GJBNLHDAGHN : public ::FAEABHOHNDO
{
public:
	::System::Void _ctor(::BIGFGLPPFCM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BIGFGLPPFCM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GJBNLHDAGHN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LMAINHEKGPH(::GDLIJJIKMNC* KDGDPJIEMJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::GDLIJJIKMNC*))((::PBYTE)hIl2Cpp + GJBNLHDAGHN_LMAINHEKGPH_OFFSET))(this, KDGDPJIEMJF);
	}
};
