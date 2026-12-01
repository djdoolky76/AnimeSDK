#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;
class PJJPHPMHAAH;

#define BIGAHDHGHAB_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x18194410)
#define BIGAHDHGHAB_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x18194460)
#define BIGAHDHGHAB__CTOR_OFFSET UNITYSDK_OFFSET(0x181943A0)

inline static constexpr unsigned int BIGAHDHGHAB_TypeDefinitionIndex = 53594;

class BIGAHDHGHAB : public ::FGJGEKGKDOA
{
public:
	::PJJPHPMHAAH* FPDFGFEMICH; // 0x18

	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + BIGAHDHGHAB__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGAHDHGHAB_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIGAHDHGHAB_JLDOLMOIKGK_OFFSET))(this);
	}
};
