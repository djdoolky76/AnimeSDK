#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class DMBLAHGBHKF;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define OPNPLIEBBFE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15054E80)
#define OPNPLIEBBFE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15054D40)
#define OPNPLIEBBFE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15054AF0)
#define OPNPLIEBBFE__CTOR_OFFSET UNITYSDK_OFFSET(0x15054E70)

inline static constexpr unsigned int OPNPLIEBBFE_TypeDefinitionIndex = 94837;

class OPNPLIEBBFE : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::DMBLAHGBHKF*>* MPPPFFKGCCF; // 0x18
	::EBCLJGKEICM* PBEPENKJDFA; // 0x20
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x28
	::UnityEngine::GameObject* LFFPJGKPLJF; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::MoleMole::MonoGamepadSelectable* JICCJPMAPKG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KINCBMFBJKH; // 0x48
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNPLIEBBFE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPNPLIEBBFE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPNPLIEBBFE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPNPLIEBBFE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
