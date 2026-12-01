#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PGGDGNJIFPC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18E59E20)
#define PGGDGNJIFPC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18E5A790)
#define PGGDGNJIFPC_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x18E5A080)
#define PGGDGNJIFPC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18E5A190)
#define PGGDGNJIFPC__CTOR_OFFSET UNITYSDK_OFFSET(0x18E5A590)

inline static constexpr unsigned int PGGDGNJIFPC_TypeDefinitionIndex = 54410;

class PGGDGNJIFPC : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Int32>* HHDGOKGJIGG; // 0x18
	::PALBHFKANAL_1<::System::Int32>* HOCAHADIECI; // 0x20
	::KELKHOPINGK_1<::System::Boolean>* OLFGFLOBOPN; // 0x28
	::PALBHFKANAL_1<::System::String*>* FPKHEFCHPED; // 0x30
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x38
	::PALBHFKANAL_1<::System::Int32>* OGPIDPAGOJP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGDGNJIFPC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGDGNJIFPC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PGGDGNJIFPC_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + PGGDGNJIFPC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGGDGNJIFPC_BNAEBGCGAEL_OFFSET))(this);
	}
};
