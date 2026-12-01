#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define JFIHKOMMEEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1486F090)
#define JFIHKOMMEEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1486EF40)
#define JFIHKOMMEEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1486EBA0)
#define JFIHKOMMEEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1486F080)

inline static constexpr unsigned int JFIHKOMMEEL_TypeDefinitionIndex = 56880;

class JFIHKOMMEEL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x18
	::UnityEngine::Transform* FIOAKBFJFLP; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* LNLKOGBDAHJ; // 0x28
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x30
	::FBHGBBPGIDE* IHNNILDMIGC; // 0x38
	::UnityEngine::Transform* ADILHDFEOPG; // 0x40
	::UnityEngine::RectTransform* KBKKAFFBFNL; // 0x48
	::UnityEngine::Transform* GEODIKLJBGF; // 0x50
	::FBHGBBPGIDE* LNEGLNCJDEH; // 0x58
	::MoleMole::MonoGamepadSelectable* CHAMECLJOIF; // 0x60
	::MoleMole::MonoGamepadSelectable* CGHCKGDBPKF; // 0x68
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x70
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x78
	::UnityEngine::RectTransform* LLDIJPBLELG; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* ONNFNFOAKFH; // 0x88
	::FBHGBBPGIDE* OCOGMKNNPDO; // 0x90
	::UnityEngine::RectTransform* CLOHDHNECFM; // 0x98
	::UnityEngine::Transform* CKNLOGALOGB; // 0xA0
	::UnityEngine::Transform* PMGIEEMJHIM; // 0xA8
	::FBHGBBPGIDE* DIAPFODPIOK; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIHKOMMEEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFIHKOMMEEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JFIHKOMMEEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFIHKOMMEEL_OOMHGIGLFKE_OFFSET))(this);
	}
};
