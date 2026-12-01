#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define JEEPEGEMHKO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x16258F20)
#define JEEPEGEMHKO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x16259380)
#define JEEPEGEMHKO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x16259060)
#define JEEPEGEMHKO__CTOR_OFFSET UNITYSDK_OFFSET(0x16259280)

inline static constexpr unsigned int JEEPEGEMHKO_TypeDefinitionIndex = 90447;

class JEEPEGEMHKO : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* PJEHKFOEPEJ; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPEGEMHKO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPEGEMHKO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JEEPEGEMHKO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPEGEMHKO_BNAEBGCGAEL_OFFSET))(this);
	}
};
