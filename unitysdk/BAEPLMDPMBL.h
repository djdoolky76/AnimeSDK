#pragma once
#include "unitysdk/unitysdk.h"

#define BAEPLMDPMBL_ALEOCDMGMJB_OFFSET UNITYSDK_OFFSET(0x1519A840)
#define BAEPLMDPMBL_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1519A800)
#define BAEPLMDPMBL_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x1519A7C0)
#define BAEPLMDPMBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1519A8D0)

inline static constexpr unsigned int BAEPLMDPMBL_TypeDefinitionIndex = 82442;

class BAEPLMDPMBL
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEPLMDPMBL__CTOR_OFFSET))(this);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEPLMDPMBL_PDAGLIECNBH_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEPLMDPMBL_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void ALEOCDMGMJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEPLMDPMBL_ALEOCDMGMJB_OFFSET))(this);
	}
};
