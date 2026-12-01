#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define MNHOHDEMCMD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x12782EB0)
#define MNHOHDEMCMD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x127830C0)
#define MNHOHDEMCMD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x12782F40)
#define MNHOHDEMCMD__CTOR_OFFSET UNITYSDK_OFFSET(0x12783020)

inline static constexpr unsigned int MNHOHDEMCMD_TypeDefinitionIndex = 83395;

class MNHOHDEMCMD : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* LBIHLHEGEIK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNHOHDEMCMD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNHOHDEMCMD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MNHOHDEMCMD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNHOHDEMCMD_BNAEBGCGAEL_OFFSET))(this);
	}
};
