#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKNJHLIMDIE.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/OAAJLEAALKB.h"

class DKCKLFPAHEL;
class NAKBMNEBOEM;
class NLKGFAJPEEL;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PGAKHLONOND_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15392030)
#define PGAKHLONOND_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15392870)
#define PGAKHLONOND_GPNEMMINGHN_OFFSET UNITYSDK_OFFSET(0x15392290)
#define PGAKHLONOND_JACLADOPDJL_OFFSET UNITYSDK_OFFSET(0x15391EE0)
#define PGAKHLONOND_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15392340)
#define PGAKHLONOND_PDNGCECNDCF_OFFSET UNITYSDK_OFFSET(0x153927E0)
#define PGAKHLONOND__CTOR_OFFSET UNITYSDK_OFFSET(0x153925E0)

inline static constexpr unsigned int PGAKHLONOND_TypeDefinitionIndex = 94793;

class PGAKHLONOND : public ::IKNJHLIMDIE
{
public:
	::KELKHOPINGK_1<::System::Single>* FLLMKKCGIKB; // 0x18
	::NAKBMNEBOEM* MCGMLAJPFHM; // 0x20
	::KELKHOPINGK_1<::UnityEngine::Vector3>* EJKHICIAEHI; // 0x28
	::KELKHOPINGK_1<::System::String*>* DFAGNCIBIMP; // 0x30
	::PALBHFKANAL_1<::System::Single>* BBOHLAIMKCK; // 0x38
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* JCCKMOKBGKL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGAKHLONOND__CTOR_OFFSET))(this);
	}

	::System::Void JACLADOPDJL(::DKCKLFPAHEL* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + PGAKHLONOND_JACLADOPDJL_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGAKHLONOND_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void GPNEMMINGHN(::NLKGFAJPEEL* EEMMJIIDEIO, ::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::NLKGFAJPEEL*, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PGAKHLONOND_GPNEMMINGHN_OFFSET))(this, EEMMJIIDEIO, AADBGMDGJPB);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB, ::OAAJLEAALKB ALOJNMGCDDN)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&, ::OAAJLEAALKB))((::PBYTE)hIl2Cpp + PGAKHLONOND_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB, ALOJNMGCDDN);
	}

	::System::Void PDNGCECNDCF(::DKCKLFPAHEL* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::DKCKLFPAHEL*))((::PBYTE)hIl2Cpp + PGAKHLONOND_PDNGCECNDCF_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGAKHLONOND_BNAEBGCGAEL_OFFSET))(this);
	}
};
