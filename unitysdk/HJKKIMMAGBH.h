#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define HJKKIMMAGBH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19CDE080)
#define HJKKIMMAGBH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19CDE320)
#define HJKKIMMAGBH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19CDE110)
#define HJKKIMMAGBH__CTOR_OFFSET UNITYSDK_OFFSET(0x19CDE280)

inline static constexpr unsigned int HJKKIMMAGBH_TypeDefinitionIndex = 96872;

class HJKKIMMAGBH : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* FLANOKKOJKC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKKIMMAGBH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKKIMMAGBH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HJKKIMMAGBH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKKIMMAGBH_BNAEBGCGAEL_OFFSET))(this);
	}
};
