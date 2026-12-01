#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAINBBCOOIN.h"

class LMFCMMCLHCM;
class NCDBOLPGMJP;
namespace MoleMole { class UIControlCollection; }

#define OPIFEBAHAIH_CLEAN_OFFSET UNITYSDK_OFFSET(0x143FBB10)
#define OPIFEBAHAIH_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x143FBC70)
#define OPIFEBAHAIH_GHBOFIAEBDM_OFFSET UNITYSDK_OFFSET(0x143FBD30)
#define OPIFEBAHAIH_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x143FBBB0)
#define OPIFEBAHAIH_LAFDHDFMPLP_OFFSET UNITYSDK_OFFSET(0x143FBD10)
#define OPIFEBAHAIH_LNAFBBFIJFO_OFFSET UNITYSDK_OFFSET(0x143FBD20)
#define OPIFEBAHAIH_OKHABNNOPGD_OFFSET UNITYSDK_OFFSET(0x143FBD00)
#define OPIFEBAHAIH__CTOR_OFFSET UNITYSDK_OFFSET(0x143FBBA0)

inline static constexpr unsigned int OPIFEBAHAIH_TypeDefinitionIndex = 57077;

class OPIFEBAHAIH : public ::DAINBBCOOIN
{
public:
	::MoleMole::UIControlCollection* _EEKJLHEIDIH_k__BackingField; // 0x20
	::NCDBOLPGMJP* FPCGCMMAOKE; // 0x28
	::LMFCMMCLHCM* _LKMBKKPIPHA_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFEBAHAIH__CTOR_OFFSET))(this);
	}

	::System::Void Clean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFEBAHAIH_CLEAN_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPIFEBAHAIH_KBMCCJFGBFI_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFEBAHAIH_FNKCHFGNBFD_OFFSET))(this);
	}

	::System::Void OKHABNNOPGD(::MoleMole::UIControlCollection* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPIFEBAHAIH_OKHABNNOPGD_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIControlCollection* LAFDHDFMPLP()
	{
		return ((::MoleMole::UIControlCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFEBAHAIH_LAFDHDFMPLP_OFFSET))(this);
	}

	::System::Void LNAFBBFIJFO(::LMFCMMCLHCM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + OPIFEBAHAIH_LNAFBBFIJFO_OFFSET))(this, HNKPIJBBEMN);
	}

	::LMFCMMCLHCM* GHBOFIAEBDM()
	{
		return ((::LMFCMMCLHCM*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIFEBAHAIH_GHBOFIAEBDM_OFFSET))(this);
	}
};
