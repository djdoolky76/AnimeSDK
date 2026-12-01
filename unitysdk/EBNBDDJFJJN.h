#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define EBNBDDJFJJN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x154B0E10)
#define EBNBDDJFJJN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x154B1310)
#define EBNBDDJFJJN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x154B0FC0)
#define EBNBDDJFJJN__CTOR_OFFSET UNITYSDK_OFFSET(0x154B11D0)

inline static constexpr unsigned int EBNBDDJFJJN_TypeDefinitionIndex = 95110;

class EBNBDDJFJJN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* EPFGJCFKHLK; // 0x18
	::PALBHFKANAL_1<::System::Int32>* PDMPJPNKJHD; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNBDDJFJJN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNBDDJFJJN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EBNBDDJFJJN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNBDDJFJJN_BNAEBGCGAEL_OFFSET))(this);
	}
};
