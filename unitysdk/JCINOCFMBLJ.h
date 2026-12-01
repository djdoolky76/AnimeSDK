#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FMIJPACNICC.h"
#include "unitysdk/System/Attribute.h"

#define JCINOCFMBLJ_BPEFEGJNAHE_OFFSET UNITYSDK_OFFSET(0x14861D00)
#define JCINOCFMBLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14861CF0)

inline static constexpr unsigned int JCINOCFMBLJ_TypeDefinitionIndex = 44322;

class JCINOCFMBLJ : public ::System::Attribute
{
public:
	::FMIJPACNICC _LEKALMJFCIH_k__BackingField; // 0x10

	::System::Void _ctor(::FMIJPACNICC FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::FMIJPACNICC))((::PBYTE)hIl2Cpp + JCINOCFMBLJ__CTOR_OFFSET))(this, FMFNCMCILOL);
	}

	::FMIJPACNICC BPEFEGJNAHE()
	{
		return ((::FMIJPACNICC(*)(::PVOID))((::PBYTE)hIl2Cpp + JCINOCFMBLJ_BPEFEGJNAHE_OFFSET))(this);
	}
};
