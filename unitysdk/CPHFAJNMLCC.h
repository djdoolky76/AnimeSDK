#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define CPHFAJNMLCC_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x1299B390)
#define CPHFAJNMLCC_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x1299B550)
#define CPHFAJNMLCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1299B380)

inline static constexpr unsigned int CPHFAJNMLCC_TypeDefinitionIndex = 77570;

class CPHFAJNMLCC : public ::FGJGEKGKDOA
{
public:
	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + CPHFAJNMLCC__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHFAJNMLCC_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPHFAJNMLCC_JLDOLMOIKGK_OFFSET))(this);
	}
};
