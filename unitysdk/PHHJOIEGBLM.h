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

#define PHHJOIEGBLM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x180325B0)
#define PHHJOIEGBLM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18032DC0)
#define PHHJOIEGBLM_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x180326F0)
#define PHHJOIEGBLM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x180327A0)
#define PHHJOIEGBLM__CTOR_OFFSET UNITYSDK_OFFSET(0x18032C70)

inline static constexpr unsigned int PHHJOIEGBLM_TypeDefinitionIndex = 65726;

class PHHJOIEGBLM : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x18
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHJOIEGBLM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHJOIEGBLM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PHHJOIEGBLM_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + PHHJOIEGBLM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHHJOIEGBLM_BNAEBGCGAEL_OFFSET))(this);
	}
};
