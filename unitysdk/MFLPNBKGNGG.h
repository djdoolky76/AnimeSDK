#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define MFLPNBKGNGG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x148E2F20)
#define MFLPNBKGNGG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x148E37C0)
#define MFLPNBKGNGG_GBJIJCKKNIG_OFFSET UNITYSDK_OFFSET(0x148E32D0)
#define MFLPNBKGNGG_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x148E30D0)
#define MFLPNBKGNGG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x148E31E0)
#define MFLPNBKGNGG__CTOR_OFFSET UNITYSDK_OFFSET(0x148E35F0)

inline static constexpr unsigned int MFLPNBKGNGG_TypeDefinitionIndex = 56074;

class MFLPNBKGNGG : public ::IKNJHLIMDIE
{
public:
	::KLEAOGNADDK* PEJFADHCDOK; // 0x18
	::PALBHFKANAL_1<::System::Int32>* NAMAIPCEGPC; // 0x20
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::Int32>*>* DIEHNOLGHOJ; // 0x28
	::KLEAOGNADDK* ELIOONMJKDM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLPNBKGNGG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLPNBKGNGG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MFLPNBKGNGG_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + MFLPNBKGNGG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFLPNBKGNGG_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean GBJIJCKKNIG(::EFMNFHEMMBN& AADBGMDGJPB, ::System::Int32 BJOIHGCLAHI)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&, ::System::Int32))((::PBYTE)hIl2Cpp + MFLPNBKGNGG_GBJIJCKKNIG_OFFSET))(this, AADBGMDGJPB, BJOIHGCLAHI);
	}
};
