#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIActivityHotPotServeRightPanelWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DBBENHGJFBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A045F0)
#define DBBENHGJFBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A044C0)
#define DBBENHGJFBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A040F0)
#define DBBENHGJFBL__CTOR_OFFSET UNITYSDK_OFFSET(0x19A045E0)

inline static constexpr unsigned int DBBENHGJFBL_TypeDefinitionIndex = 75208;

class DBBENHGJFBL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KCBBLLONGCP; // 0x20
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EMHGDNGDGCG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OKJFDNGDIEL; // 0x38
	::UnityEngine::Transform* ABKLIBJMGOM; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIActivityHotPotServeRightPanelWidgetController*>* LCNKCEFCDOM; // 0x48
	::UnityEngine::RectTransform* OCIOKLNGKAB; // 0x50
	::EBCLJGKEICM* BOMDGECGHJD; // 0x58
	::BAMNBJMCMFE* BFLACOALLJE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* JIEHPDKNNNB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* LIOHDGMMKCE; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HBDLANKMFBK; // 0x78
	::EBCLJGKEICM* GEGOCIINCKG; // 0x80
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x88
	::JCDKDPFBJEG* POMBDNNOIGD; // 0x90
	::EBCLJGKEICM* FCOGLEALJNH; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* CICOKAHADMH; // 0xA0
	::MoleMole::MonoGamepadModule* JOPANJDPIOH; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* FCPHAHDFHKL; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBENHGJFBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBBENHGJFBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBBENHGJFBL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBBENHGJFBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
