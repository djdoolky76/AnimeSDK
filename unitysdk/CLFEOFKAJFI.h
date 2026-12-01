#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define CLFEOFKAJFI_BGCKGNMOPLI_OFFSET UNITYSDK_OFFSET(0x167BCD90)
#define CLFEOFKAJFI_JKINPMEIHJB_OFFSET UNITYSDK_OFFSET(0x167BCD60)
#define CLFEOFKAJFI_JKLGPIKGOLC_OFFSET UNITYSDK_OFFSET(0x167BCD80)
#define CLFEOFKAJFI_MHDKKGFADIA_OFFSET UNITYSDK_OFFSET(0x167BCD50)
#define CLFEOFKAJFI_NMHIEIAPPAH_OFFSET UNITYSDK_OFFSET(0x167BCD40)
#define CLFEOFKAJFI_PJBDJBIOOKN_OFFSET UNITYSDK_OFFSET(0x167BCD70)
#define CLFEOFKAJFI__CTOR_OFFSET UNITYSDK_OFFSET(0x167BCD30)

inline static constexpr unsigned int CLFEOFKAJFI_TypeDefinitionIndex = 52322;

class CLFEOFKAJFI : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + CLFEOFKAJFI__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean NMHIEIAPPAH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFEOFKAJFI_NMHIEIAPPAH_OFFSET))(this);
	}

	::System::Boolean MHDKKGFADIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFEOFKAJFI_MHDKKGFADIA_OFFSET))(this);
	}

	::System::Boolean JKINPMEIHJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFEOFKAJFI_JKINPMEIHJB_OFFSET))(this);
	}

	::System::Boolean PJBDJBIOOKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFEOFKAJFI_PJBDJBIOOKN_OFFSET))(this);
	}

	::System::Boolean JKLGPIKGOLC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFEOFKAJFI_JKLGPIKGOLC_OFFSET))(this);
	}

	::System::Boolean BGCKGNMOPLI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFEOFKAJFI_BGCKGNMOPLI_OFFSET))(this);
	}
};
