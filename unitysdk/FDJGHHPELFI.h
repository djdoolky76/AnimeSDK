#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKCFDKFGJD.h"

#define FDJGHHPELFI_CREATEMAINPAGE_OFFSET UNITYSDK_OFFSET(0x14039360)
#define FDJGHHPELFI_EHJMNDIKDEF_OFFSET UNITYSDK_OFFSET(0x140396D0)
#define FDJGHHPELFI_FDILCBPDNCO_OFFSET UNITYSDK_OFFSET(0x14039600)
#define FDJGHHPELFI_NKJHDPLNPMC_OFFSET UNITYSDK_OFFSET(0x140396C0)
#define FDJGHHPELFI__CTOR_OFFSET UNITYSDK_OFFSET(0x14039660)

inline static constexpr unsigned int FDJGHHPELFI_TypeDefinitionIndex = 54939;

class FDJGHHPELFI : public ::ECKCFDKFGJD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJGHHPELFI__CTOR_OFFSET))(this);
	}

	::System::Void CreateMainPage()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJGHHPELFI_CREATEMAINPAGE_OFFSET))(this);
	}

	::System::Void FDILCBPDNCO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJGHHPELFI_FDILCBPDNCO_OFFSET))(this);
	}

	::System::Void NKJHDPLNPMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJGHHPELFI_NKJHDPLNPMC_OFFSET))(this);
	}

	::System::Void EHJMNDIKDEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJGHHPELFI_EHJMNDIKDEF_OFFSET))(this);
	}
};
