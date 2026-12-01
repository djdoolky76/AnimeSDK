#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define KHLKJFKIFGI_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x1B84DD90)
#define KHLKJFKIFGI_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x1B84DF50)
#define KHLKJFKIFGI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B84DD80)

inline static constexpr unsigned int KHLKJFKIFGI_TypeDefinitionIndex = 59916;

class KHLKJFKIFGI : public ::FGJGEKGKDOA
{
public:
	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + KHLKJFKIFGI__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLKJFKIFGI_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHLKJFKIFGI_JLDOLMOIKGK_OFFSET))(this);
	}
};
