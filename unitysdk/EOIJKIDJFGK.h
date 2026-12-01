#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define EOIJKIDJFGK_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x19F4D0C0)
#define EOIJKIDJFGK__CTOR_OFFSET UNITYSDK_OFFSET(0x19F4D150)

inline static constexpr unsigned int EOIJKIDJFGK_TypeDefinitionIndex = 94475;

class EOIJKIDJFGK : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOIJKIDJFGK__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + EOIJKIDJFGK_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
