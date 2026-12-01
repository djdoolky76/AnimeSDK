#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define GJIJDCMLEBI_AHGFACPPHDO_OFFSET UNITYSDK_OFFSET(0x18BDA280)
#define GJIJDCMLEBI_KFBAFHLKJJG_OFFSET UNITYSDK_OFFSET(0x18BDA290)
#define GJIJDCMLEBI_MHDKKGFADIA_OFFSET UNITYSDK_OFFSET(0x18BDA2A0)
#define GJIJDCMLEBI__CTOR_OFFSET UNITYSDK_OFFSET(0x18BDA270)

inline static constexpr unsigned int GJIJDCMLEBI_TypeDefinitionIndex = 51255;

class GJIJDCMLEBI : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + GJIJDCMLEBI__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean AHGFACPPHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIJDCMLEBI_AHGFACPPHDO_OFFSET))(this);
	}

	::System::Boolean KFBAFHLKJJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIJDCMLEBI_KFBAFHLKJJG_OFFSET))(this);
	}

	::System::Boolean MHDKKGFADIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIJDCMLEBI_MHDKKGFADIA_OFFSET))(this);
	}
};
