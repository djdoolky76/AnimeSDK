#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
class GBDKAAEEDNL;

#define GBDKAAEEDNL_FKAHJPPKOGK_FMKGKCJPJNM_OFFSET UNITYSDK_OFFSET(0x19891F60)
#define GBDKAAEEDNL_FKAHJPPKOGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1988C140)

inline static constexpr unsigned int GBDKAAEEDNL_FKAHJPPKOGK_TypeDefinitionIndex = 71171;

class GBDKAAEEDNL_FKAHJPPKOGK : public ::System::Object
{
public:
	::GBDKAAEEDNL* FNBOEMNMCMG; // 0x10
	::MoleMole::Vector2Int FEFLDILBLMD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_FKAHJPPKOGK__CTOR_OFFSET))(this);
	}

	::System::Boolean FMKGKCJPJNM(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + GBDKAAEEDNL_FKAHJPPKOGK_FMKGKCJPJNM_OFFSET))(this, MOIMEAFDJHG);
	}
};
