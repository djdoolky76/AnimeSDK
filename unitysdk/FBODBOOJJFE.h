#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKCFDKFGJD.h"

#define FBODBOOJJFE_CREATEMAINPAGE_OFFSET UNITYSDK_OFFSET(0x17744FF0)
#define FBODBOOJJFE_NKJHDPLNPMC_OFFSET UNITYSDK_OFFSET(0x177452F0)
#define FBODBOOJJFE__CTOR_OFFSET UNITYSDK_OFFSET(0x17745290)

inline static constexpr unsigned int FBODBOOJJFE_TypeDefinitionIndex = 43200;

class FBODBOOJJFE : public ::ECKCFDKFGJD
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBODBOOJJFE__CTOR_OFFSET))(this);
	}

	::System::Void CreateMainPage()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBODBOOJJFE_CREATEMAINPAGE_OFFSET))(this);
	}

	::System::Void NKJHDPLNPMC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBODBOOJJFE_NKJHDPLNPMC_OFFSET))(this);
	}
};
