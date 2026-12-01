#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class KLEAOGNADDK;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;

#define HPBMHKPIKIO_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x18A1EA60)
#define HPBMHKPIKIO_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x18A1EED0)
#define HPBMHKPIKIO_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x18A1EBA0)
#define HPBMHKPIKIO_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18A1EC50)
#define HPBMHKPIKIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18A1ED80)

inline static constexpr unsigned int HPBMHKPIKIO_TypeDefinitionIndex = 93098;

class HPBMHKPIKIO : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Int32>* KPALFCCLPJD; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::KELKHOPINGK_1<::System::String*>* HALMOIMNJGJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBMHKPIKIO__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBMHKPIKIO_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HPBMHKPIKIO_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + HPBMHKPIKIO_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBMHKPIKIO_BNAEBGCGAEL_OFFSET))(this);
	}
};
