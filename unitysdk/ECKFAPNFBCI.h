#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class KELKHOPINGK_1;

#define ECKFAPNFBCI_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15555540)
#define ECKFAPNFBCI_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15555A00)
#define ECKFAPNFBCI_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x15555680)
#define ECKFAPNFBCI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15555730)
#define ECKFAPNFBCI__CTOR_OFFSET UNITYSDK_OFFSET(0x155558B0)

inline static constexpr unsigned int ECKFAPNFBCI_TypeDefinitionIndex = 46716;

class ECKFAPNFBCI : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Int32>* FJPCNHIIDPD; // 0x18
	::KELKHOPINGK_1<::System::Collections::Generic::List_1<::System::Int32>*>* FKLHMGBBAKO; // 0x20
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKFAPNFBCI__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKFAPNFBCI_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ECKFAPNFBCI_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + ECKFAPNFBCI_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECKFAPNFBCI_BNAEBGCGAEL_OFFSET))(this);
	}
};
