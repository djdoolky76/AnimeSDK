#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define LJGHMLJPHDB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12664F40)
#define LJGHMLJPHDB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x12665480)
#define LJGHMLJPHDB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12664FD0)
#define LJGHMLJPHDB__CTOR_OFFSET UNITYSDK_OFFSET(0x126653C0)

inline static constexpr unsigned int LJGHMLJPHDB_TypeDefinitionIndex = 59823;

class LJGHMLJPHDB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGHMLJPHDB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGHMLJPHDB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LJGHMLJPHDB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJGHMLJPHDB_BNAEBGCGAEL_OFFSET))(this);
	}
};
