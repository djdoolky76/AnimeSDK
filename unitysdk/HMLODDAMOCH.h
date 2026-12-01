#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define HMLODDAMOCH_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x18A10EB0)
#define HMLODDAMOCH_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x18A11330)
#define HMLODDAMOCH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A10E90)

inline static constexpr unsigned int HMLODDAMOCH_TypeDefinitionIndex = 84927;

class HMLODDAMOCH : public ::FGJGEKGKDOA
{
public:
	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + HMLODDAMOCH__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLODDAMOCH_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMLODDAMOCH_JLDOLMOIKGK_OFFSET))(this);
	}
};
