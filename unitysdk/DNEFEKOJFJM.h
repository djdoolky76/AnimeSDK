#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define DNEFEKOJFJM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1552A550)
#define DNEFEKOJFJM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1552A900)
#define DNEFEKOJFJM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1552A690)
#define DNEFEKOJFJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1552A800)

inline static constexpr unsigned int DNEFEKOJFJM_TypeDefinitionIndex = 90857;

class DNEFEKOJFJM : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::PALBHFKANAL_1<::System::Int32>* CDCEDOAEHFB; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEFEKOJFJM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEFEKOJFJM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + DNEFEKOJFJM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNEFEKOJFJM_BNAEBGCGAEL_OFFSET))(this);
	}
};
