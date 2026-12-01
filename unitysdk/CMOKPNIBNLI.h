#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;

#define CMOKPNIBNLI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x142D4610)
#define CMOKPNIBNLI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x142D4930)
#define CMOKPNIBNLI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x142D46A0)
#define CMOKPNIBNLI__CTOR_OFFSET UNITYSDK_OFFSET(0x142D4890)

inline static constexpr unsigned int CMOKPNIBNLI_TypeDefinitionIndex = 74843;

class CMOKPNIBNLI : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Boolean>* IDFGMIHJBDO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOKPNIBNLI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOKPNIBNLI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CMOKPNIBNLI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMOKPNIBNLI_BNAEBGCGAEL_OFFSET))(this);
	}
};
