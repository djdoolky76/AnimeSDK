#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define GJGDOBGEAJK_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x17C9CEC0)
#define GJGDOBGEAJK__CTOR_OFFSET UNITYSDK_OFFSET(0x17C9D0B0)

inline static constexpr unsigned int GJGDOBGEAJK_TypeDefinitionIndex = 63785;

class GJGDOBGEAJK : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJGDOBGEAJK__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + GJGDOBGEAJK_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
