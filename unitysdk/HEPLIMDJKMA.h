#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define HEPLIMDJKMA_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x1A3EEF90)
#define HEPLIMDJKMA_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x1A3EF170)
#define HEPLIMDJKMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3EEF80)

inline static constexpr unsigned int HEPLIMDJKMA_TypeDefinitionIndex = 93370;

class HEPLIMDJKMA : public ::FGJGEKGKDOA
{
public:
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x18

	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + HEPLIMDJKMA__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPLIMDJKMA_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPLIMDJKMA_JLDOLMOIKGK_OFFSET))(this);
	}
};
