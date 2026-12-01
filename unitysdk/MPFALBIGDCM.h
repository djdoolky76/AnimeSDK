#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define MPFALBIGDCM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14E08BB0)
#define MPFALBIGDCM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14E09080)
#define MPFALBIGDCM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14E08D60)
#define MPFALBIGDCM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E08F40)

inline static constexpr unsigned int MPFALBIGDCM_TypeDefinitionIndex = 55260;

class MPFALBIGDCM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* NGJJGHMOKKB; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::PALBHFKANAL_1<::System::Int32>* HFHDJBBMPMH; // 0x28
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFALBIGDCM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFALBIGDCM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MPFALBIGDCM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPFALBIGDCM_BNAEBGCGAEL_OFFSET))(this);
	}
};
