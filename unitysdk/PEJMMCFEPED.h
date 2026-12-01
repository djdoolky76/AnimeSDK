#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIJGENKLBGI.h"

#define PEJMMCFEPED_DNGGJMJBBJD_OFFSET UNITYSDK_OFFSET(0x18028750)
#define PEJMMCFEPED_IDIBNJKNLJF_OFFSET UNITYSDK_OFFSET(0x18028710)
#define PEJMMCFEPED_KMDNDBBJOIN_OFFSET UNITYSDK_OFFSET(0x18028700)
#define PEJMMCFEPED__CTOR_OFFSET UNITYSDK_OFFSET(0x180286C0)

inline static constexpr unsigned int PEJMMCFEPED_TypeDefinitionIndex = 54109;

class PEJMMCFEPED : public ::NIJGENKLBGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJMMCFEPED__CTOR_OFFSET))(this);
	}

	::System::Boolean KMDNDBBJOIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJMMCFEPED_KMDNDBBJOIN_OFFSET))(this);
	}

	::System::Void IDIBNJKNLJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJMMCFEPED_IDIBNJKNLJF_OFFSET))(this);
	}

	::System::Void DNGGJMJBBJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJMMCFEPED_DNGGJMJBBJD_OFFSET))(this);
	}
};
