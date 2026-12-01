#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define LHDHGNMCGBM_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x135EEA80)
#define LHDHGNMCGBM_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x135EEC80)
#define LHDHGNMCGBM__CTOR_OFFSET UNITYSDK_OFFSET(0x135EEA60)

inline static constexpr unsigned int LHDHGNMCGBM_TypeDefinitionIndex = 75159;

class LHDHGNMCGBM : public ::FGJGEKGKDOA
{
public:
	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + LHDHGNMCGBM__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDHGNMCGBM_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHDHGNMCGBM_JLDOLMOIKGK_OFFSET))(this);
	}
};
