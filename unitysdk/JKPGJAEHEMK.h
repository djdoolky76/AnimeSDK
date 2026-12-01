#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCHGBEAKIDD.h"
#include "unitysdk/PHJKJPDGFGC.h"

#define JKPGJAEHEMK_BDOJOIFCHAO_OFFSET UNITYSDK_OFFSET(0xFED4C80)
#define JKPGJAEHEMK_GGKHKGBHLID_OFFSET UNITYSDK_OFFSET(0xFED4D10)
#define JKPGJAEHEMK_IKNCAHPFIJD_OFFSET UNITYSDK_OFFSET(0xFED4C90)
#define JKPGJAEHEMK_JINHCBDIJJP_OFFSET UNITYSDK_OFFSET(0xFED4C70)
#define JKPGJAEHEMK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0xFED4CD0)
#define JKPGJAEHEMK__CTOR_OFFSET UNITYSDK_OFFSET(0xFED4D50)

inline static constexpr unsigned int JKPGJAEHEMK_TypeDefinitionIndex = 89030;

class JKPGJAEHEMK : public ::JCHGBEAKIDD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPGJAEHEMK__CTOR_OFFSET))(this);
	}

	::System::Boolean JINHCBDIJJP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPGJAEHEMK_JINHCBDIJJP_OFFSET))(this);
	}

	::PHJKJPDGFGC BDOJOIFCHAO()
	{
		return ((::PHJKJPDGFGC(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPGJAEHEMK_BDOJOIFCHAO_OFFSET))(this);
	}

	::System::Void IKNCAHPFIJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPGJAEHEMK_IKNCAHPFIJD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPGJAEHEMK_KBMCCJFGBFI_OFFSET))(this);
	}

	::System::Void GGKHKGBHLID()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKPGJAEHEMK_GGKHKGBHLID_OFFSET))(this);
	}
};
