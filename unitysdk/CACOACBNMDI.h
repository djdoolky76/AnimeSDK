#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define CACOACBNMDI_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x15E3BA00)
#define CACOACBNMDI__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3BC10)

inline static constexpr unsigned int CACOACBNMDI_TypeDefinitionIndex = 43084;

class CACOACBNMDI : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACOACBNMDI__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + CACOACBNMDI_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
