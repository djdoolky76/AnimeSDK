#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCMCJOJNLLL.h"

class CJHJGNJBLEK;
class OOAJIHGFECN;

#define FMNCOPBEILG_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x1776E480)
#define FMNCOPBEILG__CTOR_OFFSET UNITYSDK_OFFSET(0x1776E470)

inline static constexpr unsigned int FMNCOPBEILG_TypeDefinitionIndex = 50909;

class FMNCOPBEILG : public ::CCMCJOJNLLL
{
public:
	::System::Void _ctor(::OOAJIHGFECN* BIEMAHMEEOM, ::OOAJIHGFECN* KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::OOAJIHGFECN*, ::OOAJIHGFECN*))((::PBYTE)hIl2Cpp + FMNCOPBEILG__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Boolean AOFJCDIBPBC(::CJHJGNJBLEK* DGKMJJILDJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CJHJGNJBLEK*))((::PBYTE)hIl2Cpp + FMNCOPBEILG_AOFJCDIBPBC_OFFSET))(this, DGKMJJILDJF);
	}
};
