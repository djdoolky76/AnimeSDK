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

#define MEADABGNJNA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1B009870)
#define MEADABGNJNA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1B009E40)
#define MEADABGNJNA_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x1B0099B0)
#define MEADABGNJNA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1B009A60)
#define MEADABGNJNA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B009CF0)

inline static constexpr unsigned int MEADABGNJNA_TypeDefinitionIndex = 94820;

class MEADABGNJNA : public ::IKNJHLIMDIE
{
public:
	::PALBHFKANAL_1<::System::String*>* NHENEHHALFA; // 0x18
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x20
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEADABGNJNA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEADABGNJNA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MEADABGNJNA_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + MEADABGNJNA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEADABGNJNA_BNAEBGCGAEL_OFFSET))(this);
	}
};
