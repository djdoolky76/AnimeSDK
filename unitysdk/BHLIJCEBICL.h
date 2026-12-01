#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNLHANDCAFH.h"

#define BHLIJCEBICL__CTOR_OFFSET UNITYSDK_OFFSET(0x13762460)

inline static constexpr unsigned int BHLIJCEBICL_TypeDefinitionIndex = 65829;

class BHLIJCEBICL : public ::PNLHANDCAFH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHLIJCEBICL__CTOR_OFFSET))(this);
	}
};
