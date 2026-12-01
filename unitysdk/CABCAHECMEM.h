#pragma once
#include "unitysdk/unitysdk.h"

#define CABCAHECMEM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17487980)
#define CABCAHECMEM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17487AE0)
#define CABCAHECMEM__CTOR_OFFSET UNITYSDK_OFFSET(0x17487AC0)

inline static constexpr unsigned int CABCAHECMEM_TypeDefinitionIndex = 82343;

class CABCAHECMEM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABCAHECMEM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABCAHECMEM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CABCAHECMEM_BNAEBGCGAEL_OFFSET))(this);
	}
};
