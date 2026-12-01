#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define JHINABEKLEO_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x14717A70)
#define JHINABEKLEO_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x14717CC0)
#define JHINABEKLEO__CTOR_OFFSET UNITYSDK_OFFSET(0x14717950)

inline static constexpr unsigned int JHINABEKLEO_TypeDefinitionIndex = 86488;

class JHINABEKLEO : public ::FGJGEKGKDOA
{
public:
	::System::Boolean OHLGOFHMNGO; // 0x18

	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH, ::System::Boolean OHLGOFHMNGO)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*, ::System::Boolean))((::PBYTE)hIl2Cpp + JHINABEKLEO__CTOR_OFFSET))(this, BFEOHPBECEH, OHLGOFHMNGO);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHINABEKLEO_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHINABEKLEO_JLDOLMOIKGK_OFFSET))(this);
	}
};
