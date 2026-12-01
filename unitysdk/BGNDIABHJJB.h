#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define BGNDIABHJJB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17795E70)
#define BGNDIABHJJB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17796290)
#define BGNDIABHJJB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17795F40)
#define BGNDIABHJJB__CTOR_OFFSET UNITYSDK_OFFSET(0x177961F0)

inline static constexpr unsigned int BGNDIABHJJB_TypeDefinitionIndex = 81686;

class BGNDIABHJJB : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNDIABHJJB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNDIABHJJB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BGNDIABHJJB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNDIABHJJB_BNAEBGCGAEL_OFFSET))(this);
	}
};
