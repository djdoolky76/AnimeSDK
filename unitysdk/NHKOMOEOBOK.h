#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define NHKOMOEOBOK_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x161BF0B0)
#define NHKOMOEOBOK_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x161BF260)
#define NHKOMOEOBOK__CTOR_OFFSET UNITYSDK_OFFSET(0x161BF0A0)

inline static constexpr unsigned int NHKOMOEOBOK_TypeDefinitionIndex = 82016;

class NHKOMOEOBOK : public ::FGJGEKGKDOA
{
public:
	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + NHKOMOEOBOK__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKOMOEOBOK_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHKOMOEOBOK_JLDOLMOIKGK_OFFSET))(this);
	}
};
