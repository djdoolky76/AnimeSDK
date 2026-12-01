#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFriendPersonalIDInfoWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define HKPHOBDBLPF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188CE7E0)
#define HKPHOBDBLPF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x188CE6E0)
#define HKPHOBDBLPF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188CE3E0)
#define HKPHOBDBLPF__CTOR_OFFSET UNITYSDK_OFFSET(0x188CE7D0)

inline static constexpr unsigned int HKPHOBDBLPF_TypeDefinitionIndex = 91955;

class HKPHOBDBLPF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPBCNNADGGN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GMCOGONILAK; // 0x20
	::EBCLJGKEICM* PINCLJCDIPI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AJPLMPKAJJG; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIFriendPersonalIDInfoWidgetController*>* ABJLKOJLAOC; // 0x38
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x40
	::UnityEngine::RectTransform* FPAKPKPCHDM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CCJBHDBIOMM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* CDAHEIGDPOA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CMAMNLAFIOK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* GKGDGFAOKLG; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* NGCKNFIAPBE; // 0x70
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* CNHDLLEAPPP; // 0x80
	::MonoUITableScrollV2* LKIEEPMOICG; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPHOBDBLPF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKPHOBDBLPF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKPHOBDBLPF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKPHOBDBLPF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
