#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define GHJNCBCDONG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x197DAAC0)
#define GHJNCBCDONG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x197DAE30)
#define GHJNCBCDONG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x197DABA0)
#define GHJNCBCDONG__CTOR_OFFSET UNITYSDK_OFFSET(0x197DAD40)

inline static constexpr unsigned int GHJNCBCDONG_TypeDefinitionIndex = 86726;

class GHJNCBCDONG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* DAHMLNJHGMB; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* KBLPNFMFLHC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJNCBCDONG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJNCBCDONG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + GHJNCBCDONG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GHJNCBCDONG_BNAEBGCGAEL_OFFSET))(this);
	}
};
