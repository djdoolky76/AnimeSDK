#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define NLJDAPKJPKN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x132D3E50)
#define NLJDAPKJPKN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x132D4460)
#define NLJDAPKJPKN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x132D40B0)
#define NLJDAPKJPKN__CTOR_OFFSET UNITYSDK_OFFSET(0x132D42A0)

inline static constexpr unsigned int NLJDAPKJPKN_TypeDefinitionIndex = 39672;

class NLJDAPKJPKN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* GIGJLMKCGLB; // 0x18
	::PALBHFKANAL_1<::System::Single>* HNEADNEFBFD; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* ICOMPHDNBDE; // 0x30
	::PALBHFKANAL_1<::System::Int32>* AMLKNMHPAFL; // 0x38
	::KLEAOGNADDK* CODNAKKAIEC; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJDAPKJPKN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJDAPKJPKN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NLJDAPKJPKN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJDAPKJPKN_BNAEBGCGAEL_OFFSET))(this);
	}
};
