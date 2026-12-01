#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANDPKOEOAAB_FHOIKLEKDIF;

#define ANDPKOEOAAB_LKNMNDIBCMO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x15B19A00)
#define ANDPKOEOAAB_LKNMNDIBCMO_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x15B19AC0)
#define ANDPKOEOAAB_LKNMNDIBCMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15B19A90)

inline static constexpr unsigned int ANDPKOEOAAB_LKNMNDIBCMO_TypeDefinitionIndex = 48505;

class ANDPKOEOAAB_LKNMNDIBCMO : public ::System::Object
{
public:
	::ANDPKOEOAAB_FHOIKLEKDIF* KFKHFPBAEMO; // 0x10
	::ANDPKOEOAAB_FHOIKLEKDIF* GNIAJHCHLOK; // 0x18
	::ANDPKOEOAAB_FHOIKLEKDIF* FBGMBLFJOIF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDPKOEOAAB_LKNMNDIBCMO__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDPKOEOAAB_LKNMNDIBCMO_DISPOSE_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANDPKOEOAAB_LKNMNDIBCMO_JGJAKAFHLCD_OFFSET))(this);
	}
};
