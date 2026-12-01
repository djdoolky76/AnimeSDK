#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define CMIDEEFGCLJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17BE5890)
#define CMIDEEFGCLJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17BE5DB0)
#define CMIDEEFGCLJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17BE5920)
#define CMIDEEFGCLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE5D10)

inline static constexpr unsigned int CMIDEEFGCLJ_TypeDefinitionIndex = 48199;

class CMIDEEFGCLJ : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* HDNNKOADDAF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMIDEEFGCLJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMIDEEFGCLJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CMIDEEFGCLJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMIDEEFGCLJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
