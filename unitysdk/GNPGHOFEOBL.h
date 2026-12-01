#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class ShaderAniHelp;
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Rigidbody2D; }
namespace UnityEngine::UI { class SmoothMask; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GNPGHOFEOBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1685E160)
#define GNPGHOFEOBL_KMFAEIFHEGE_OFFSET UNITYSDK_OFFSET(0x1685DF10)
#define GNPGHOFEOBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1685E060)
#define GNPGHOFEOBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1685DC30)
#define GNPGHOFEOBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1685E150)

inline static constexpr unsigned int GNPGHOFEOBL_TypeDefinitionIndex = 47674;

class GNPGHOFEOBL : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* ODDNPAFBPDI; // 0x18
	::FBHGBBPGIDE* MBAMBOFADLE; // 0x20
	::UnityEngine::RectTransform* NOMKGLKDAKF; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* MMIBPGPHDEP; // 0x30
	::FBHGBBPGIDE* LICMEKDOMAH; // 0x38
	::UnityEngine::RectTransform* KDPHMKODPEP; // 0x40
	::UnityEngine::RectTransform* NGMCLDFPNLD; // 0x48
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x50
	::UnityEngine::UI::SmoothMask* HGBNKFIABEM; // 0x58
	::FBHGBBPGIDE* LFJEHFKMNHB; // 0x60
	::UnityEngine::Rigidbody2D* ELCBGNCCEJO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* BMJDMPEBCKN; // 0x70
	::JCDKDPFBJEG* EJAGNECNLAH; // 0x78
	::ShaderAniHelp* MJDAMPEHICN; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPGHOFEOBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNPGHOFEOBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPGHOFEOBL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* KMFAEIFHEGE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNPGHOFEOBL_KMFAEIFHEGE_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GNPGHOFEOBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
