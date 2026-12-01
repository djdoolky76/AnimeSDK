#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCMCJOJNLLL.h"

class CJHJGNJBLEK;
class OOAJIHGFECN;

#define FFIFHLGPPED_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x1348F640)
#define FFIFHLGPPED__CTOR_OFFSET UNITYSDK_OFFSET(0x1348F630)

inline static constexpr unsigned int FFIFHLGPPED_TypeDefinitionIndex = 50120;

class FFIFHLGPPED : public ::CCMCJOJNLLL
{
public:
	::System::Void _ctor(::OOAJIHGFECN* BIEMAHMEEOM, ::OOAJIHGFECN* KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::OOAJIHGFECN*, ::OOAJIHGFECN*))((::PBYTE)hIl2Cpp + FFIFHLGPPED__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Boolean AOFJCDIBPBC(::CJHJGNJBLEK* DGKMJJILDJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CJHJGNJBLEK*))((::PBYTE)hIl2Cpp + FFIFHLGPPED_AOFJCDIBPBC_OFFSET))(this, DGKMJJILDJF);
	}
};
