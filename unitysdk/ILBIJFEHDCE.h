#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;

#define ILBIJFEHDCE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1CB3F970)
#define ILBIJFEHDCE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1CB3FA90)
#define ILBIJFEHDCE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1CB3FA00)
#define ILBIJFEHDCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3FA50)

inline static constexpr unsigned int ILBIJFEHDCE_TypeDefinitionIndex = 60228;

class ILBIJFEHDCE : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBIJFEHDCE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBIJFEHDCE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ILBIJFEHDCE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILBIJFEHDCE_BNAEBGCGAEL_OFFSET))(this);
	}
};
