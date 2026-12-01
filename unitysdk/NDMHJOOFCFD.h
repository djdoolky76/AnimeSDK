#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class ImgTextParserBase; }
namespace MoleMole { class ScrollViewArrow; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define NDMHJOOFCFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16AE0E10)
#define NDMHJOOFCFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16AE0C80)
#define NDMHJOOFCFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16AE0810)
#define NDMHJOOFCFD__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE0E00)

inline static constexpr unsigned int NDMHJOOFCFD_TypeDefinitionIndex = 60583;

class NDMHJOOFCFD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ELDKBILCGHE; // 0x18
	::UnityEngine::UI::Text* AANGAEDBICD; // 0x20
	::UnityEngine::GameObject* MFBCPMKJMAL; // 0x28
	::FBHGBBPGIDE* DCBMMEIOFIB; // 0x30
	::UnityEngine::RectTransform* PHJGHKIONBP; // 0x38
	::UnityEngine::GameObject* PKDNGEBCJMK; // 0x40
	::UnityEngine::UI::Text* GAEGCLOEMAF; // 0x48
	::UnityEngine::UI::Text* EAMOOBNPKAB; // 0x50
	::UnityEngine::GameObject* AHCMIFLIAOM; // 0x58
	::MoleMole::ScrollViewArrow* MDOPEPILDIM; // 0x60
	::FBHGBBPGIDE* GMOFGHDDOKJ; // 0x68
	::EBCLJGKEICM* EBNMDFPFNNJ; // 0x70
	::MoleMole::ImgTextParserBase* BAFNPHHDFJD; // 0x78
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* JGELKDNPKDL; // 0x80
	::FBHGBBPGIDE* LOFNNOKJENI; // 0x88
	::UnityEngine::RectTransform* MLIMPHOBJJH; // 0x90
	::UnityEngine::GameObject* PFDEFCBJACJ; // 0x98
	::UnityEngine::UI::Text* DGNKBEHOKLO; // 0xA0
	::UnityEngine::UI::Text* LLHPPNKKGGJ; // 0xA8
	::UnityEngine::UI::Text* OJBJJHDEGCA; // 0xB0
	::UnityEngine::Transform* HEPGEOHKPCO; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* NLGPKKPPPIA; // 0xC0
	::UnityEngine::GameObject* GAEPGPIBBBC; // 0xC8
	::EBCLJGKEICM* PIJPIMNMHPK; // 0xD0
	::UnityEngine::UI::Extension::UILocalizationText* IBDBABNFKLL; // 0xD8
	::UnityEngine::GameObject* LKIEEPMOICG; // 0xE0
	::UnityEngine::UI::Text* JJHJPPPPAHF; // 0xE8
	::UnityEngine::UI::Text* JCBAMMCDGJA; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMHJOOFCFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDMHJOOFCFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NDMHJOOFCFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDMHJOOFCFD_OOMHGIGLFKE_OFFSET))(this);
	}
};
