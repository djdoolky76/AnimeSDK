#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define HJPJOLBKEMF_AHGFACPPHDO_OFFSET UNITYSDK_OFFSET(0x1600C830)
#define HJPJOLBKEMF_FGEMMEDAPKJ_OFFSET UNITYSDK_OFFSET(0x1600C840)
#define HJPJOLBKEMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1600C820)

inline static constexpr unsigned int HJPJOLBKEMF_TypeDefinitionIndex = 82752;

class HJPJOLBKEMF : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + HJPJOLBKEMF__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean AHGFACPPHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPJOLBKEMF_AHGFACPPHDO_OFFSET))(this);
	}

	::System::Boolean FGEMMEDAPKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPJOLBKEMF_FGEMMEDAPKJ_OFFSET))(this);
	}
};
