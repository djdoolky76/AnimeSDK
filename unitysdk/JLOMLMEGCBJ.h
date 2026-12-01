#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define JLOMLMEGCBJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x163E3CF0)
#define JLOMLMEGCBJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x163E4280)
#define JLOMLMEGCBJ_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x163E3E30)
#define JLOMLMEGCBJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x163E3EE0)
#define JLOMLMEGCBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x163E4130)

inline static constexpr unsigned int JLOMLMEGCBJ_TypeDefinitionIndex = 56745;

class JLOMLMEGCBJ : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x18
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x20
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLOMLMEGCBJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLOMLMEGCBJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JLOMLMEGCBJ_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + JLOMLMEGCBJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLOMLMEGCBJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
