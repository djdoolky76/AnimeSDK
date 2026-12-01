#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;

#define NDGDHCCHGCD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14E9AB80)
#define NDGDHCCHGCD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14E9AF00)
#define NDGDHCCHGCD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14E9AC50)
#define NDGDHCCHGCD__CTOR_OFFSET UNITYSDK_OFFSET(0x14E9AE60)

inline static constexpr unsigned int NDGDHCCHGCD_TypeDefinitionIndex = 73952;

class NDGDHCCHGCD : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGDHCCHGCD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGDHCCHGCD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NDGDHCCHGCD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGDHCCHGCD_BNAEBGCGAEL_OFFSET))(this);
	}
};
