#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define FAIPPCCPNPA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17D0C170)
#define FAIPPCCPNPA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17D0C6F0)
#define FAIPPCCPNPA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17D0C240)
#define FAIPPCCPNPA__CTOR_OFFSET UNITYSDK_OFFSET(0x17D0C600)

inline static constexpr unsigned int FAIPPCCPNPA_TypeDefinitionIndex = 88668;

class FAIPPCCPNPA : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* IJMKALLMIGC; // 0x18
	::KELKHOPINGK_1<::System::Boolean>* ENEKBHAGCDG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAIPPCCPNPA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAIPPCCPNPA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FAIPPCCPNPA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAIPPCCPNPA_BNAEBGCGAEL_OFFSET))(this);
	}
};
