#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define MHFKKKJEPGA_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x16323BD0)
#define MHFKKKJEPGA__CTOR_OFFSET UNITYSDK_OFFSET(0x16323C60)

inline static constexpr unsigned int MHFKKKJEPGA_TypeDefinitionIndex = 55714;

class MHFKKKJEPGA : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHFKKKJEPGA__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + MHFKKKJEPGA_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
