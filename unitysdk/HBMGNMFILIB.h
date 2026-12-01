#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define HBMGNMFILIB_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x15C621F0)
#define HBMGNMFILIB_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x15C623D0)
#define HBMGNMFILIB__CTOR_OFFSET UNITYSDK_OFFSET(0x15C62190)

inline static constexpr unsigned int HBMGNMFILIB_TypeDefinitionIndex = 47930;

class HBMGNMFILIB : public ::FGJGEKGKDOA
{
public:
	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + HBMGNMFILIB__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBMGNMFILIB_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBMGNMFILIB_JLDOLMOIKGK_OFFSET))(this);
	}
};
