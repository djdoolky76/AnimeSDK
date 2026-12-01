#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NOCHCEBMFEB;

#define PAAIINNMIHM_DDOBFCGKLHL_GDDFPMJLOPO_OFFSET UNITYSDK_OFFSET(0x1958C620)
#define PAAIINNMIHM_DDOBFCGKLHL__CTOR_OFFSET UNITYSDK_OFFSET(0x1958C610)

inline static constexpr unsigned int PAAIINNMIHM_DDOBFCGKLHL_TypeDefinitionIndex = 73785;

class PAAIINNMIHM_DDOBFCGKLHL : public ::System::Object
{
public:
	::System::Int32 ELOALDMDPBH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAAIINNMIHM_DDOBFCGKLHL__CTOR_OFFSET))(this);
	}

	::System::Boolean GDDFPMJLOPO(::NOCHCEBMFEB* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::NOCHCEBMFEB*))((::PBYTE)hIl2Cpp + PAAIINNMIHM_DDOBFCGKLHL_GDDFPMJLOPO_OFFSET))(this, NLIGAOIEMNM);
	}
};
