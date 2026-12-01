#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define JIOJKFCCFHC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C3C5C30)
#define JIOJKFCCFHC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C3C5FD0)
#define JIOJKFCCFHC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C3C5D70)
#define JIOJKFCCFHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3C5ED0)

inline static constexpr unsigned int JIOJKFCCFHC_TypeDefinitionIndex = 89467;

class JIOJKFCCFHC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* CFHCOALLAEB; // 0x18
	::KLEAOGNADDK* CODNAKKAIEC; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOJKFCCFHC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOJKFCCFHC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JIOJKFCCFHC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIOJKFCCFHC_BNAEBGCGAEL_OFFSET))(this);
	}
};
