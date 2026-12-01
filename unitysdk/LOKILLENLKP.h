#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define LOKILLENLKP_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x131D8DA0)
#define LOKILLENLKP_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x131D8FF0)
#define LOKILLENLKP__CTOR_OFFSET UNITYSDK_OFFSET(0x131D8D90)

inline static constexpr unsigned int LOKILLENLKP_TypeDefinitionIndex = 89965;

class LOKILLENLKP : public ::FGJGEKGKDOA
{
public:
	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + LOKILLENLKP__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKILLENLKP_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOKILLENLKP_JLDOLMOIKGK_OFFSET))(this);
	}
};
