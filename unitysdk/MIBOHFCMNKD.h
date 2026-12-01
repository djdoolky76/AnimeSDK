#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define MIBOHFCMNKD_AHGFACPPHDO_OFFSET UNITYSDK_OFFSET(0x14F59AC0)
#define MIBOHFCMNKD_CFBGMBNLJNG_OFFSET UNITYSDK_OFFSET(0x14F59AE0)
#define MIBOHFCMNKD_KBFBJGNOCGD_OFFSET UNITYSDK_OFFSET(0x14F59AD0)
#define MIBOHFCMNKD__CTOR_OFFSET UNITYSDK_OFFSET(0x14F59AB0)

inline static constexpr unsigned int MIBOHFCMNKD_TypeDefinitionIndex = 63024;

class MIBOHFCMNKD : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + MIBOHFCMNKD__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean AHGFACPPHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBOHFCMNKD_AHGFACPPHDO_OFFSET))(this);
	}

	::System::Boolean KBFBJGNOCGD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBOHFCMNKD_KBFBJGNOCGD_OFFSET))(this);
	}

	::System::Boolean CFBGMBNLJNG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIBOHFCMNKD_CFBGMBNLJNG_OFFSET))(this);
	}
};
