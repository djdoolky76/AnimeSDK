#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define LDCJMHMCPDP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x159781F0)
#define LDCJMHMCPDP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15978A10)
#define LDCJMHMCPDP_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x159782F0)
#define LDCJMHMCPDP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15978280)
#define LDCJMHMCPDP__CTOR_OFFSET UNITYSDK_OFFSET(0x15978970)

inline static constexpr unsigned int LDCJMHMCPDP_TypeDefinitionIndex = 93778;

class LDCJMHMCPDP : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* BFGLEPCJHPF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCJMHMCPDP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCJMHMCPDP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LDCJMHMCPDP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDCJMHMCPDP_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LDCJMHMCPDP_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
