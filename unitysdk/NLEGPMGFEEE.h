#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NLEGPMGFEEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1201F3B0)
#define NLEGPMGFEEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1201F2B0)
#define NLEGPMGFEEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1201F010)
#define NLEGPMGFEEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1201F3A0)

inline static constexpr unsigned int NLEGPMGFEEE_TypeDefinitionIndex = 84953;

class NLEGPMGFEEE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KCPEGDJEFHK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KFKAOJCNLKC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BLLIIJFCILC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* IFPDBDBMBPB; // 0x38
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x40
	::FBHGBBPGIDE* CMOOGGPDKAE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GFDHFPBDLHP; // 0x50
	::UnityEngine::RectTransform* AGFBALDLKAG; // 0x58
	::UnityEngine::RectTransform* GGADKAOODOC; // 0x60
	::UnityEngine::RectTransform* DJLNJHELABH; // 0x68
	::FBHGBBPGIDE* IBNKAHAIOHE; // 0x70
	::EBCLJGKEICM* IAFINBICAGK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEGPMGFEEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLEGPMGFEEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEGPMGFEEE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLEGPMGFEEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
