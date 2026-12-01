#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define LKDPMAANKAO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13601770)
#define LKDPMAANKAO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13601AF0)
#define LKDPMAANKAO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x13601850)
#define LKDPMAANKAO__CTOR_OFFSET UNITYSDK_OFFSET(0x136019E0)

inline static constexpr unsigned int LKDPMAANKAO_TypeDefinitionIndex = 95335;

class LKDPMAANKAO : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Int32>* KPNPBIJCIAM; // 0x28
	::KLEAOGNADDK* PEJFADHCDOK; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDPMAANKAO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDPMAANKAO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LKDPMAANKAO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKDPMAANKAO_BNAEBGCGAEL_OFFSET))(this);
	}
};
