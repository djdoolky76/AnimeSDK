#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIDragComponent;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class SmoothMask; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKGPGBCDBDI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15945390)
#define KKGPGBCDBDI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15945230)
#define KKGPGBCDBDI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15944F30)
#define KKGPGBCDBDI__CTOR_OFFSET UNITYSDK_OFFSET(0x15945380)

inline static constexpr unsigned int KKGPGBCDBDI_TypeDefinitionIndex = 53889;

class KKGPGBCDBDI : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PAJEJLAOLFN; // 0x18
	::UnityEngine::UI::SmoothMask* EMKJLIHMJAN; // 0x20
	::UnityEngine::GameObject* FPGIPAJCHLP; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::UnityEngine::GameObject* KGGALMIAIFH; // 0x38
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x40
	::FBHGBBPGIDE* LFFPJGKPLJF; // 0x48
	::UnityEngine::GameObject* KCJFFBPPHIL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NBENIDDKOLJ; // 0x58
	::UnityEngine::GameObject* KPFOIAECJLF; // 0x60
	::UIDragComponent* CJELCMEOFGP; // 0x68
	::FBHGBBPGIDE* JOAOHEMMHEO; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x78
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x80
	::UnityEngine::GameObject* KJLDJJABKFO; // 0x88
	::UnityEngine::RectTransform* FPDHMGELIOK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKGPGBCDBDI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKGPGBCDBDI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKGPGBCDBDI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKGPGBCDBDI_OOMHGIGLFKE_OFFSET))(this);
	}
};
