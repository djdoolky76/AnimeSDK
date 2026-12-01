#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HIKLKJPJKMN.h"
#include "unitysdk/OGMEEMIJDKK.h"

#define LAPAHNGFMKE_AHGFACPPHDO_OFFSET UNITYSDK_OFFSET(0x1652ABB0)
#define LAPAHNGFMKE_CFMDIJHIMEK_OFFSET UNITYSDK_OFFSET(0x1652ABE0)
#define LAPAHNGFMKE_DOHALNFDAFL_OFFSET UNITYSDK_OFFSET(0x1652ABC0)
#define LAPAHNGFMKE_JKLGPIKGOLC_OFFSET UNITYSDK_OFFSET(0x1652ABD0)
#define LAPAHNGFMKE_MHDKKGFADIA_OFFSET UNITYSDK_OFFSET(0x1652AC00)
#define LAPAHNGFMKE_PJBDJBIOOKN_OFFSET UNITYSDK_OFFSET(0x1652ABF0)
#define LAPAHNGFMKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1652ABA0)

inline static constexpr unsigned int LAPAHNGFMKE_TypeDefinitionIndex = 93630;

class LAPAHNGFMKE : public ::HIKLKJPJKMN
{
public:
	::System::Void _ctor(::OGMEEMIJDKK FOGMDAHKDOC)
	{
		return ((::System::Void(*)(::PVOID, ::OGMEEMIJDKK))((::PBYTE)hIl2Cpp + LAPAHNGFMKE__CTOR_OFFSET))(this, FOGMDAHKDOC);
	}

	::System::Boolean AHGFACPPHDO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPAHNGFMKE_AHGFACPPHDO_OFFSET))(this);
	}

	::System::Boolean DOHALNFDAFL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPAHNGFMKE_DOHALNFDAFL_OFFSET))(this);
	}

	::System::Boolean JKLGPIKGOLC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPAHNGFMKE_JKLGPIKGOLC_OFFSET))(this);
	}

	::System::Boolean CFMDIJHIMEK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPAHNGFMKE_CFMDIJHIMEK_OFFSET))(this);
	}

	::System::Boolean PJBDJBIOOKN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPAHNGFMKE_PJBDJBIOOKN_OFFSET))(this);
	}

	::System::Boolean MHDKKGFADIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAPAHNGFMKE_MHDKKGFADIA_OFFSET))(this);
	}
};
