#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIFAJNFMBON.h"

class CJHJGNJBLEK;
class OOAJIHGFECN;

#define EIALABIJKIH_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x12F175F0)
#define EIALABIJKIH__CTOR_OFFSET UNITYSDK_OFFSET(0x12F175E0)

inline static constexpr unsigned int EIALABIJKIH_TypeDefinitionIndex = 80558;

class EIALABIJKIH : public ::PIFAJNFMBON
{
public:
	::System::Void _ctor(::OOAJIHGFECN* BIEMAHMEEOM)
	{
		return ((::System::Void(*)(::PVOID, ::OOAJIHGFECN*))((::PBYTE)hIl2Cpp + EIALABIJKIH__CTOR_OFFSET))(this, BIEMAHMEEOM);
	}

	::System::Boolean AOFJCDIBPBC(::CJHJGNJBLEK* DGKMJJILDJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CJHJGNJBLEK*))((::PBYTE)hIl2Cpp + EIALABIJKIH_AOFJCDIBPBC_OFFSET))(this, DGKMJJILDJF);
	}
};
