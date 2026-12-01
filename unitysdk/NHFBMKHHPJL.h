#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define NHFBMKHHPJL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14EB41F0)
#define NHFBMKHHPJL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14EB4550)
#define NHFBMKHHPJL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14EB4330)
#define NHFBMKHHPJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14EB4450)

inline static constexpr unsigned int NHFBMKHHPJL_TypeDefinitionIndex = 72424;

class NHFBMKHHPJL : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* FMEFKPDOHFH; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFBMKHHPJL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFBMKHHPJL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NHFBMKHHPJL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFBMKHHPJL_BNAEBGCGAEL_OFFSET))(this);
	}
};
