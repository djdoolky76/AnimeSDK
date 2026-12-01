#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKLOMELDAMB.h"

class CJHJGNJBLEK;

#define OBJMJICHFOK_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x158ED990)
#define OBJMJICHFOK__CTOR_OFFSET UNITYSDK_OFFSET(0x158ED9E0)

inline static constexpr unsigned int OBJMJICHFOK_TypeDefinitionIndex = 73231;

class OBJMJICHFOK : public ::PKLOMELDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBJMJICHFOK__CTOR_OFFSET))(this);
	}

	::System::Boolean AOFJCDIBPBC(::CJHJGNJBLEK* DGKMJJILDJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CJHJGNJBLEK*))((::PBYTE)hIl2Cpp + OBJMJICHFOK_AOFJCDIBPBC_OFFSET))(this, DGKMJJILDJF);
	}
};
