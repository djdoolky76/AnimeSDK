#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define BMONIPPKJOI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17FECC40)
#define BMONIPPKJOI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17FECEE0)
#define BMONIPPKJOI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17FECD10)
#define BMONIPPKJOI__CTOR_OFFSET UNITYSDK_OFFSET(0x17FECE40)

inline static constexpr unsigned int BMONIPPKJOI_TypeDefinitionIndex = 87624;

class BMONIPPKJOI : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMONIPPKJOI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMONIPPKJOI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BMONIPPKJOI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMONIPPKJOI_BNAEBGCGAEL_OFFSET))(this);
	}
};
