#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLNJEODDCKA.h"
#include "unitysdk/GBDLDFELBOC.h"

#define JDKBMBPJLJO_IIACIDFCEBG_OFFSET UNITYSDK_OFFSET(0x14D919A0)
#define JDKBMBPJLJO__CTOR_OFFSET UNITYSDK_OFFSET(0x14D91A30)

inline static constexpr unsigned int JDKBMBPJLJO_TypeDefinitionIndex = 62743;

class JDKBMBPJLJO : public ::GLNJEODDCKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKBMBPJLJO__CTOR_OFFSET))(this);
	}

	::System::Boolean IIACIDFCEBG(::GBDLDFELBOC& IDKLJALLPNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::GBDLDFELBOC&))((::PBYTE)hIl2Cpp + JDKBMBPJLJO_IIACIDFCEBG_OFFSET))(this, IDKLJALLPNM);
	}
};
