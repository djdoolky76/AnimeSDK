#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIJGENKLBGI.h"

#define PEGMJFLJIDC_BOGJGPDABCK_OFFSET UNITYSDK_OFFSET(0x14C8ADE0)
#define PEGMJFLJIDC_DFOPCOGDCKG_OFFSET UNITYSDK_OFFSET(0x14C8AD20)
#define PEGMJFLJIDC_GNPLNBEIFDO_OFFSET UNITYSDK_OFFSET(0x14C8AD30)
#define PEGMJFLJIDC_KMDNDBBJOIN_OFFSET UNITYSDK_OFFSET(0x14C8AD10)
#define PEGMJFLJIDC__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8ACD0)

inline static constexpr unsigned int PEGMJFLJIDC_TypeDefinitionIndex = 74424;

class PEGMJFLJIDC : public ::NIJGENKLBGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGMJFLJIDC__CTOR_OFFSET))(this);
	}

	::System::Boolean KMDNDBBJOIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGMJFLJIDC_KMDNDBBJOIN_OFFSET))(this);
	}

	::System::Int32 DFOPCOGDCKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGMJFLJIDC_DFOPCOGDCKG_OFFSET))(this);
	}

	::System::Void GNPLNBEIFDO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGMJFLJIDC_GNPLNBEIFDO_OFFSET))(this);
	}

	::System::Void BOGJGPDABCK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEGMJFLJIDC_BOGJGPDABCK_OFFSET))(this);
	}
};
