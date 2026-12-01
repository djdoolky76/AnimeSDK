#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHHJIBHNHEI.h"

class FKHBGEGAOLO;
class IGDHCHHCBJK;
class MBOIBECNJPA;

#define NOJFEGFGJAN_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x11F09940)
#define NOJFEGFGJAN__CTOR_OFFSET UNITYSDK_OFFSET(0x11F097D0)

inline static constexpr unsigned int NOJFEGFGJAN_TypeDefinitionIndex = 75273;

class NOJFEGFGJAN : public ::CHHJIBHNHEI
{
public:
	::IGDHCHHCBJK* PLJPIFLOMJF; // 0x20
	::MBOIBECNJPA* ODLOBPHCBBL; // 0x28

	::System::Void _ctor(::FKHBGEGAOLO* FAKOBNJCFFK)
	{
		return ((::System::Void(*)(::PVOID, ::FKHBGEGAOLO*))((::PBYTE)hIl2Cpp + NOJFEGFGJAN__CTOR_OFFSET))(this, FAKOBNJCFFK);
	}

	::System::Void ICIGKKOPOGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOJFEGFGJAN_ICIGKKOPOGM_OFFSET))(this);
	}
};
