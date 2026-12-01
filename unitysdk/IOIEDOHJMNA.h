#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FFKJHGIOICP.h"

#define IOIEDOHJMNA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1484DBE0)
#define IOIEDOHJMNA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1484DC40)
#define IOIEDOHJMNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1484DC30)

inline static constexpr unsigned int IOIEDOHJMNA_TypeDefinitionIndex = 94733;

class IOIEDOHJMNA : public ::FFKJHGIOICP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIEDOHJMNA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIEDOHJMNA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOIEDOHJMNA_BNAEBGCGAEL_OFFSET))(this);
	}
};
