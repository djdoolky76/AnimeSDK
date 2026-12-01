#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class PALBHFKANAL_1;

#define PHEENIHKEKE_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18E5DE20)
#define PHEENIHKEKE_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18E5E110)
#define PHEENIHKEKE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18E5DF00)
#define PHEENIHKEKE__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5E020)

inline static constexpr unsigned int PHEENIHKEKE_TypeDefinitionIndex = 78569;

class PHEENIHKEKE : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* EKOMKEKACHJ; // 0x28
	::PALBHFKANAL_1<::System::Int32>* DPNNOMJCPHC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEENIHKEKE__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEENIHKEKE_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PHEENIHKEKE_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHEENIHKEKE_BNAEBGCGAEL_OFFSET))(this);
	}
};
