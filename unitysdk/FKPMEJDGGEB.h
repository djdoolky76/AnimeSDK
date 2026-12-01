#pragma once
#include "unitysdk/unitysdk.h"

#define FKPMEJDGGEB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17EDAD70)
#define FKPMEJDGGEB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17EDAED0)
#define FKPMEJDGGEB__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDAEB0)

inline static constexpr unsigned int FKPMEJDGGEB_TypeDefinitionIndex = 44404;

class FKPMEJDGGEB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPMEJDGGEB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPMEJDGGEB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKPMEJDGGEB_BNAEBGCGAEL_OFFSET))(this);
	}
};
