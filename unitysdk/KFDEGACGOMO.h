#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/OLJMEGNJDIE.h"

#define KFDEGACGOMO_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1FB253B0)
#define KFDEGACGOMO__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB25400)

inline static constexpr unsigned int KFDEGACGOMO_TypeDefinitionIndex = 97401;

class KFDEGACGOMO
{
public:
	::NNOEKNOENGH NCAEIGALMFG; // 0x28
	::System::Int32 JJEAPGJFNDF; // 0x30
	::System::UInt32 HJCGMCBJIIM; // 0x34
	::System::Int32 HNKPIJBBEMN; // 0x38
	::OLJMEGNJDIE KNJJNDEKGHJ; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDEGACGOMO__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFDEGACGOMO_EOLKHKMLBPG_OFFSET))(this);
	}
};
