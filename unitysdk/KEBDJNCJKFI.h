#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define KEBDJNCJKFI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C404360)
#define KEBDJNCJKFI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C404E30)
#define KEBDJNCJKFI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C4046D0)
#define KEBDJNCJKFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1C404B00)

inline static constexpr unsigned int KEBDJNCJKFI_TypeDefinitionIndex = 93836;

class KEBDJNCJKFI : public ::JAIDAAPFAGC
{
public:
	// static const ::System::String* HFFCNNOEFLP; // 0x0
	::PALBHFKANAL_1<::System::Boolean>* DJGLIPPPOIP; // 0x18
	::PALBHFKANAL_1<::System::Boolean>* EKOMLFLFODL; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::NAKBMNEBOEM* BPLPBPHDDKP; // 0x30
	::PALBHFKANAL_1<::System::Int32>* CFLLMDNIAJF; // 0x38
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x40
	::NAKBMNEBOEM* PEJFADHCDOK; // 0x48
	::PALBHFKANAL_1<::System::Boolean>* BAGHNHBKCNH; // 0x50
	::NAKBMNEBOEM* JEPHOBAHMLG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBDJNCJKFI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBDJNCJKFI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KEBDJNCJKFI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEBDJNCJKFI_BNAEBGCGAEL_OFFSET))(this);
	}
};
