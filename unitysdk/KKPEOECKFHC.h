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

#define KKPEOECKFHC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x167D67B0)
#define KKPEOECKFHC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x167D7000)
#define KKPEOECKFHC_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x167D68F0)
#define KKPEOECKFHC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x167D69A0)
#define KKPEOECKFHC__CTOR_OFFSET UNITYSDK_OFFSET(0x167D6EB0)

inline static constexpr unsigned int KKPEOECKFHC_TypeDefinitionIndex = 79910;

class KKPEOECKFHC : public ::IKNJHLIMDIE
{
public:
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::String*>* FLJGEFFJPBL; // 0x20
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* IMHHHPDHGFF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPEOECKFHC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPEOECKFHC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KKPEOECKFHC_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + KKPEOECKFHC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKPEOECKFHC_BNAEBGCGAEL_OFFSET))(this);
	}
};
