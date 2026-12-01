#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PKLOMELDAMB.h"

class CJHJGNJBLEK;

#define NJFIFDDCANI_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x17024E20)
#define NJFIFDDCANI__CTOR_OFFSET UNITYSDK_OFFSET(0x17024E70)

inline static constexpr unsigned int NJFIFDDCANI_TypeDefinitionIndex = 40037;

class NJFIFDDCANI : public ::PKLOMELDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJFIFDDCANI__CTOR_OFFSET))(this);
	}

	::System::Boolean AOFJCDIBPBC(::CJHJGNJBLEK* DGKMJJILDJF)
	{
		return ((::System::Boolean(*)(::PVOID, ::CJHJGNJBLEK*))((::PBYTE)hIl2Cpp + NJFIFDDCANI_AOFJCDIBPBC_OFFSET))(this, DGKMJJILDJF);
	}
};
