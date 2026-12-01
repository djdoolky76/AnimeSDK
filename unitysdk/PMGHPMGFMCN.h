#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PMGHPMGFMCN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18E748E0)
#define PMGHPMGFMCN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18E74E20)
#define PMGHPMGFMCN_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x18E74A20)
#define PMGHPMGFMCN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18E74AD0)
#define PMGHPMGFMCN__CTOR_OFFSET UNITYSDK_OFFSET(0x18E74CD0)

inline static constexpr unsigned int PMGHPMGFMCN_TypeDefinitionIndex = 73116;

class PMGHPMGFMCN : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHPMGFMCN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHPMGFMCN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PMGHPMGFMCN_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + PMGHPMGFMCN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGHPMGFMCN_BNAEBGCGAEL_OFFSET))(this);
	}
};
