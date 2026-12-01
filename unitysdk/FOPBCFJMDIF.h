#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define FOPBCFJMDIF_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x1C7E5910)
#define FOPBCFJMDIF_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x1C7E5960)
#define FOPBCFJMDIF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7E58F0)

inline static constexpr unsigned int FOPBCFJMDIF_TypeDefinitionIndex = 70910;

class FOPBCFJMDIF : public ::FGJGEKGKDOA
{
public:
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x18

	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + FOPBCFJMDIF__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPBCFJMDIF_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOPBCFJMDIF_JLDOLMOIKGK_OFFSET))(this);
	}
};
