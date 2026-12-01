#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }

#define KJNGDLPGHJC_CILDGCFJBJB_OFFSET UNITYSDK_OFFSET(0x180A7560)
#define KJNGDLPGHJC_DNIFIOKBIPL_OFFSET UNITYSDK_OFFSET(0x180A7540)
#define KJNGDLPGHJC_EOMMFALLCNO_OFFSET UNITYSDK_OFFSET(0x180A7570)
#define KJNGDLPGHJC_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x180A7520)
#define KJNGDLPGHJC_JJGIMENOCGC_OFFSET UNITYSDK_OFFSET(0x180A7530)
#define KJNGDLPGHJC_KBGJGEKMLNA_OFFSET UNITYSDK_OFFSET(0x180A7550)
#define KJNGDLPGHJC_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x180A7580)
#define KJNGDLPGHJC_LOGOBKOMBMF_OFFSET UNITYSDK_OFFSET(0x180A7590)
#define KJNGDLPGHJC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180A7200)
#define KJNGDLPGHJC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x180A7280)
#define KJNGDLPGHJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180A7070)
#define KJNGDLPGHJC__CTOR_OFFSET UNITYSDK_OFFSET(0x180A7490)

inline static constexpr unsigned int KJNGDLPGHJC_TypeDefinitionIndex = 59971;

class KJNGDLPGHJC : public ::HMFKLNIKKFM
{
public:
	::EBCLJGKEICM* _AFBOPHDGMLB_k__BackingField; // 0x28
	::MoleMole::MonoGamepadCustomList* _FHKAPCCAJFK_k__BackingField; // 0x30
	::MoleMole::UIGeneralButtonController* _JFFAFMFDPKA_k__BackingField; // 0x38
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNGDLPGHJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_IDJIPBGKGCM_OFFSET))(this);
	}

	::MoleMole::MonoGamepadCustomList* JJGIMENOCGC()
	{
		return ((::MoleMole::MonoGamepadCustomList*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_JJGIMENOCGC_OFFSET))(this);
	}

	::EBCLJGKEICM* DNIFIOKBIPL()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_DNIFIOKBIPL_OFFSET))(this);
	}

	::System::Void KBGJGEKMLNA(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_KBGJGEKMLNA_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* CILDGCFJBJB()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_CILDGCFJBJB_OFFSET))(this);
	}

	::System::Void EOMMFALLCNO(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_EOMMFALLCNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void LOGOBKOMBMF(::MoleMole::MonoGamepadCustomList* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadCustomList*))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_LOGOBKOMBMF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJNGDLPGHJC_PBHNDPLMOKE_OFFSET))(this);
	}
};
