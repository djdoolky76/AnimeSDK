#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define PJJPEGOINLG_FOGFACAOHCM_OFFSET UNITYSDK_OFFSET(0x192BB430)
#define PJJPEGOINLG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192BB240)
#define PJJPEGOINLG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x192BB2C0)
#define PJJPEGOINLG_PJKPFFICBFH_OFFSET UNITYSDK_OFFSET(0x192BB420)
#define PJJPEGOINLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192BB100)
#define PJJPEGOINLG__CTOR_OFFSET UNITYSDK_OFFSET(0x192BB390)

inline static constexpr unsigned int PJJPEGOINLG_TypeDefinitionIndex = 79510;

class PJJPEGOINLG : public ::HMFKLNIKKFM
{
public:
	::FBHGBBPGIDE* _FLNOPGANDOP_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJPEGOINLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PJJPEGOINLG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PJKPFFICBFH(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + PJJPEGOINLG_PJKPFFICBFH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJPEGOINLG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJPEGOINLG_PBHNDPLMOKE_OFFSET))(this);
	}

	::FBHGBBPGIDE* FOGFACAOHCM()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJPEGOINLG_FOGFACAOHCM_OFFSET))(this);
	}
};
