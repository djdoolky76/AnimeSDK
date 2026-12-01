#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define OJLLLPBPOID_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1957E100)
#define OJLLLPBPOID_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1957E390)
#define OJLLLPBPOID_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1957E240)
#define OJLLLPBPOID__CTOR_OFFSET UNITYSDK_OFFSET(0x1957E290)

inline static constexpr unsigned int OJLLLPBPOID_TypeDefinitionIndex = 90880;

class OJLLLPBPOID : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLLLPBPOID__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLLLPBPOID_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + OJLLLPBPOID_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJLLLPBPOID_BNAEBGCGAEL_OFFSET))(this);
	}
};
