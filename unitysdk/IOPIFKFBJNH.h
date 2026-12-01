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

#define IOPIFKFBJNH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C9033A0)
#define IOPIFKFBJNH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C903930)
#define IOPIFKFBJNH_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1C9034E0)
#define IOPIFKFBJNH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C903590)
#define IOPIFKFBJNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9037E0)

inline static constexpr unsigned int IOPIFKFBJNH_TypeDefinitionIndex = 67646;

class IOPIFKFBJNH : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x18
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x20
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPIFKFBJNH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPIFKFBJNH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IOPIFKFBJNH_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + IOPIFKFBJNH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOPIFKFBJNH_BNAEBGCGAEL_OFFSET))(this);
	}
};
