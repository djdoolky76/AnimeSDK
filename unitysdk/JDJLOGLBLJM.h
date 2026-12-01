#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define JDJLOGLBLJM_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x17856090)
#define JDJLOGLBLJM__CTOR_OFFSET UNITYSDK_OFFSET(0x17856120)

inline static constexpr unsigned int JDJLOGLBLJM_TypeDefinitionIndex = 61259;

class JDJLOGLBLJM : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDJLOGLBLJM__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + JDJLOGLBLJM_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
