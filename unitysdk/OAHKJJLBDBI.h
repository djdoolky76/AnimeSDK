#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define OAHKJJLBDBI_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x148875C0)
#define OAHKJJLBDBI__CTOR_OFFSET UNITYSDK_OFFSET(0x148876D0)

inline static constexpr unsigned int OAHKJJLBDBI_TypeDefinitionIndex = 84751;

class OAHKJJLBDBI : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OAHKJJLBDBI__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + OAHKJJLBDBI_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
