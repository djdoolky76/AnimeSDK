#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define FJCPOIIIPFG_APDAIMOAMPO_OFFSET UNITYSDK_OFFSET(0x17350290)
#define FJCPOIIIPFG_FDOOEGEECNC_OFFSET UNITYSDK_OFFSET(0x17350270)
#define FJCPOIIIPFG_GFHAFCDMMFH_OFFSET UNITYSDK_OFFSET(0x173502B0)
#define FJCPOIIIPFG_GIMMCBHJPNA_OFFSET UNITYSDK_OFFSET(0x17350280)
#define FJCPOIIIPFG_LDGGIEPJEMG_OFFSET UNITYSDK_OFFSET(0x17350260)
#define FJCPOIIIPFG_MAIFHNGOJPP_OFFSET UNITYSDK_OFFSET(0x173502C0)
#define FJCPOIIIPFG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1734FF40)
#define FJCPOIIIPFG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1734FFC0)
#define FJCPOIIIPFG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1734FD80)
#define FJCPOIIIPFG_PKGGLOEKOAG_OFFSET UNITYSDK_OFFSET(0x173502A0)
#define FJCPOIIIPFG_PMBPOPIIJCE_OFFSET UNITYSDK_OFFSET(0x173502D0)
#define FJCPOIIIPFG__CTOR_OFFSET UNITYSDK_OFFSET(0x173501D0)

inline static constexpr unsigned int FJCPOIIIPFG_TypeDefinitionIndex = 71051;

class FJCPOIIIPFG : public ::HMFKLNIKKFM
{
public:
	::MoleMole::MonoGamepadModule* _KBOJLLBPKMD_k__BackingField; // 0x28
	::EBCLJGKEICM* _BEFGLAMEGFL_k__BackingField; // 0x30
	::MonoUITableScrollV2* _PAPCDJOGAFM_k__BackingField; // 0x38
	::BAMNBJMCMFE* _BGEPJMFGFCG_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPOIIIPFG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::BAMNBJMCMFE* LDGGIEPJEMG()
	{
		return ((::BAMNBJMCMFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_LDGGIEPJEMG_OFFSET))(this);
	}

	::MonoUITableScrollV2* FDOOEGEECNC()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_FDOOEGEECNC_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void GIMMCBHJPNA(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_GIMMCBHJPNA_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoGamepadModule* APDAIMOAMPO()
	{
		return ((::MoleMole::MonoGamepadModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_APDAIMOAMPO_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void PKGGLOEKOAG(::BAMNBJMCMFE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BAMNBJMCMFE*))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_PKGGLOEKOAG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GFHAFCDMMFH(::MoleMole::MonoGamepadModule* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_GFHAFCDMMFH_OFFSET))(this, HNKPIJBBEMN);
	}

	::EBCLJGKEICM* MAIFHNGOJPP()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_MAIFHNGOJPP_OFFSET))(this);
	}

	::System::Void PMBPOPIIJCE(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + FJCPOIIIPFG_PMBPOPIIJCE_OFFSET))(this, HNKPIJBBEMN);
	}
};
