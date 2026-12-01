#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOINEEBCGNA.h"
#include "unitysdk/GNAKHCBKOLP.h"

#define CJIGFAPJKLM_CJNNEEGCDGC_OFFSET UNITYSDK_OFFSET(0x13953710)
#define CJIGFAPJKLM_CPIENFBLALG_OFFSET UNITYSDK_OFFSET(0x13953700)
#define CJIGFAPJKLM__CTOR_OFFSET UNITYSDK_OFFSET(0x13953750)

inline static constexpr unsigned int CJIGFAPJKLM_TypeDefinitionIndex = 78042;

class CJIGFAPJKLM : public ::BOINEEBCGNA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIGFAPJKLM__CTOR_OFFSET))(this);
	}

	::GNAKHCBKOLP CPIENFBLALG()
	{
		return ((::GNAKHCBKOLP(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIGFAPJKLM_CPIENFBLALG_OFFSET))(this);
	}

	::System::Void CJNNEEGCDGC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJIGFAPJKLM_CJNNEEGCDGC_OFFSET))(this);
	}
};
