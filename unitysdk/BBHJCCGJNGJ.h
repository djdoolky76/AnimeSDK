#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define BBHJCCGJNGJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1995DB70)
#define BBHJCCGJNGJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1995DE10)
#define BBHJCCGJNGJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1995DCB0)
#define BBHJCCGJNGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1995DD10)

inline static constexpr unsigned int BBHJCCGJNGJ_TypeDefinitionIndex = 50743;

class BBHJCCGJNGJ : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* CODNAKKAIEC; // 0x18
	::PALBHFKANAL_1<::System::Int32>* PJEHKFOEPEJ; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBHJCCGJNGJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBHJCCGJNGJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BBHJCCGJNGJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBHJCCGJNGJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
