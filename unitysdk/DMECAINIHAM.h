#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCMCJOJNLLL.h"

class CJHJGNJBLEK;
class OOAJIHGFECN;

#define DMECAINIHAM_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x1442FFA0)
#define DMECAINIHAM__CTOR_OFFSET UNITYSDK_OFFSET(0x1442FF90)

inline static constexpr unsigned int DMECAINIHAM_TypeDefinitionIndex = 42688;

class DMECAINIHAM : public ::CCMCJOJNLLL
{
public:
	::System::Void _ctor(::OOAJIHGFECN* BIEMAHMEEOM, ::OOAJIHGFECN* KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::OOAJIHGFECN*, ::OOAJIHGFECN*))((::PBYTE)hIl2Cpp + DMECAINIHAM__CTOR_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Boolean AOFJCDIBPBC(::CJHJGNJBLEK* DGKMJJILDJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CJHJGNJBLEK*))((::PBYTE)hIl2Cpp + DMECAINIHAM_AOFJCDIBPBC_OFFSET))(this, DGKMJJILDJF);
	}
};
