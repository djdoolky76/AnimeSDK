#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define BPCIGNMEHMF_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x126CA550)
#define BPCIGNMEHMF_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x126CA730)
#define BPCIGNMEHMF__CTOR_OFFSET UNITYSDK_OFFSET(0x126CA530)

inline static constexpr unsigned int BPCIGNMEHMF_TypeDefinitionIndex = 79127;

class BPCIGNMEHMF : public ::FGJGEKGKDOA
{
public:
	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + BPCIGNMEHMF__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCIGNMEHMF_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCIGNMEHMF_JLDOLMOIKGK_OFFSET))(this);
	}
};
