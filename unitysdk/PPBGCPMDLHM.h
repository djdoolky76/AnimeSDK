#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class LayoutElement; }
namespace UnityEngine::UI { class OutlineEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PPBGCPMDLHM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1313E300)
#define PPBGCPMDLHM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1313E1B0)
#define PPBGCPMDLHM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1313DE50)
#define PPBGCPMDLHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1313E2F0)

inline static constexpr unsigned int PPBGCPMDLHM_TypeDefinitionIndex = 39861;

class PPBGCPMDLHM : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* HFMBBNFMAHJ; // 0x18
	::FBHGBBPGIDE* JOIGMDMDANO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FEHMLPCIDGA; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::FBHGBBPGIDE* HOAPKMFIJBF; // 0x38
	::UnityEngine::UI::LayoutElement* HGGMOOFGCNM; // 0x40
	::UnityEngine::Transform* GNKOMIEMKDG; // 0x48
	::UnityEngine::RectTransform* EPKLDNKDMCO; // 0x50
	::FBHGBBPGIDE* NOPMKCIDLOM; // 0x58
	::UnityEngine::RectTransform* LCLFMAOIGFC; // 0x60
	::UnityEngine::UI::OutlineEx* NPCGNLGAPBL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CEHLEHMLOKM; // 0x70
	::UnityEngine::RectTransform* JAGJMGADNFJ; // 0x78
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x80
	::FBHGBBPGIDE* PJGLBGJNJEE; // 0x88
	::UnityEngine::GameObject* EKJFKOKOMMM; // 0x90
	::FBHGBBPGIDE* IDDILOPECLB; // 0x98
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBGCPMDLHM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPBGCPMDLHM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPBGCPMDLHM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBGCPMDLHM_OOMHGIGLFKE_OFFSET))(this);
	}
};
