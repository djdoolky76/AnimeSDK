#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KNPLKLMPJDM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10BCB4B0)
#define KNPLKLMPJDM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10BCB320)
#define KNPLKLMPJDM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10BCB000)
#define KNPLKLMPJDM__CTOR_OFFSET UNITYSDK_OFFSET(0x10BCB4A0)

inline static constexpr unsigned int KNPLKLMPJDM_TypeDefinitionIndex = 93110;

class KNPLKLMPJDM : public ::NCDBOLPGMJP
{
public:
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x18
	::FBHGBBPGIDE* KEHJKJAHDND; // 0x20
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OACBNCBCMEH; // 0x30
	::FBHGBBPGIDE* NIPCALKCACI; // 0x38
	::UnityEngine::GameObject* MFIIAMFGFGB; // 0x40
	::FBHGBBPGIDE* MPCCDMEHPLG; // 0x48
	::UnityEngine::RectTransform* IMBFNHAKNCC; // 0x50
	::EBCLJGKEICM* HFNNECEBIEI; // 0x58
	::FBHGBBPGIDE* AJCMMFNGNHG; // 0x60
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x68
	::FBHGBBPGIDE* OODBKGGNCIN; // 0x70
	::UnityEngine::GameObject* KEACLOGIJPL; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x80
	::EBCLJGKEICM* KIEHFBJHOBL; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* EHAMOEIOBLK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPLKLMPJDM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNPLKLMPJDM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNPLKLMPJDM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KNPLKLMPJDM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
