#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;

#define MLAEIBAGBLO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15D6E5C0)
#define MLAEIBAGBLO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15D6EC10)
#define MLAEIBAGBLO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15D6E650)
#define MLAEIBAGBLO__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6EB50)

inline static constexpr unsigned int MLAEIBAGBLO_TypeDefinitionIndex = 93333;

class MLAEIBAGBLO : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAEIBAGBLO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAEIBAGBLO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MLAEIBAGBLO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLAEIBAGBLO_BNAEBGCGAEL_OFFSET))(this);
	}
};
