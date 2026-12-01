#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FGJGEKGKDOA.h"

class EHKAKHCIPKA;

#define GBNLBHDAAKG_BCINCPIKNIL_OFFSET UNITYSDK_OFFSET(0x1407A720)
#define GBNLBHDAAKG_JLDOLMOIKGK_OFFSET UNITYSDK_OFFSET(0x1407AFA0)
#define GBNLBHDAAKG__CTOR_OFFSET UNITYSDK_OFFSET(0x1407A710)

inline static constexpr unsigned int GBNLBHDAAKG_TypeDefinitionIndex = 64285;

class GBNLBHDAAKG : public ::FGJGEKGKDOA
{
public:
	::EHKAKHCIPKA* FPDFGFEMICH; // 0x18

	::System::Void _ctor(::EHKAKHCIPKA* BFEOHPBECEH)
	{
		return ((::System::Void(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + GBNLBHDAAKG__CTOR_OFFSET))(this, BFEOHPBECEH);
	}

	::System::Void BCINCPIKNIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBNLBHDAAKG_BCINCPIKNIL_OFFSET))(this);
	}

	::System::Void JLDOLMOIKGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBNLBHDAAKG_JLDOLMOIKGK_OFFSET))(this);
	}
};
