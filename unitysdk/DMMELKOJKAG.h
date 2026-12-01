#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define DMMELKOJKAG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x170805C0)
#define DMMELKOJKAG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17080920)
#define DMMELKOJKAG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17080700)
#define DMMELKOJKAG__CTOR_OFFSET UNITYSDK_OFFSET(0x17080820)

inline static constexpr unsigned int DMMELKOJKAG_TypeDefinitionIndex = 54541;

class DMMELKOJKAG : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* NMAPMABOMIM; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMELKOJKAG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMELKOJKAG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DMMELKOJKAG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMELKOJKAG_BNAEBGCGAEL_OFFSET))(this);
	}
};
