#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define DIFPLEHIBEM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19A1B340)
#define DIFPLEHIBEM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19A1B640)
#define DIFPLEHIBEM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19A1B410)
#define DIFPLEHIBEM__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1B5A0)

inline static constexpr unsigned int DIFPLEHIBEM_TypeDefinitionIndex = 74434;

class DIFPLEHIBEM : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CBJNDANFJDA; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFPLEHIBEM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFPLEHIBEM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DIFPLEHIBEM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFPLEHIBEM_BNAEBGCGAEL_OFFSET))(this);
	}
};
