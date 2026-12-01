#pragma once
#include "unitysdk/unitysdk.h"

#define PIPFMKFIBBL_EOLKHKMLBPG_OFFSET UNITYSDK_OFFSET(0x1F8E47D0)
#define PIPFMKFIBBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1F8E4820)

inline static constexpr unsigned int PIPFMKFIBBL_TypeDefinitionIndex = 98230;

class PIPFMKFIBBL
{
public:
	::System::Single OBGNHPKGLKP; // 0x28
	::System::Int32 EMEFOLKDLKE; // 0x2C
	::System::UInt32 HJCGMCBJIIM; // 0x30
	::System::Single BBDMNCGNJMI; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPFMKFIBBL__CTOR_OFFSET))(this);
	}

	::System::Void EOLKHKMLBPG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPFMKFIBBL_EOLKHKMLBPG_OFFSET))(this);
	}
};
