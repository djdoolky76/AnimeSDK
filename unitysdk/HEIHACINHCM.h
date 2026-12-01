#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;

#define HEIHACINHCM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1461FB70)
#define HEIHACINHCM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1461FE90)
#define HEIHACINHCM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1461FCB0)
#define HEIHACINHCM__CTOR_OFFSET UNITYSDK_OFFSET(0x1461FD90)

inline static constexpr unsigned int HEIHACINHCM_TypeDefinitionIndex = 76240;

class HEIHACINHCM : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::System::Int32>* JHNMFGHHBPP; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHACINHCM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHACINHCM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HEIHACINHCM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIHACINHCM_BNAEBGCGAEL_OFFSET))(this);
	}
};
