#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EIDHLEIDJNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BAC9840)
#define EIDHLEIDJNM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BAC96F0)
#define EIDHLEIDJNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BAC9330)
#define EIDHLEIDJNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAC9830)

inline static constexpr unsigned int EIDHLEIDJNM_TypeDefinitionIndex = 86817;

class EIDHLEIDJNM : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoInputKey* LHJOCOCPJMA; // 0x18
	::UnityEngine::GameObject* BMHBPJHENCD; // 0x20
	::UnityEngine::GameObject* KJEEJGIANNI; // 0x28
	::UnityEngine::Animation* ONFHFLIMBKE; // 0x30
	::UnityEngine::Transform* OOEFFNHLOAH; // 0x38
	::UnityEngine::Transform* NANEOMAFJLB; // 0x40
	::UnityEngine::Animation* ELAEPGGGFBJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x50
	::FBHGBBPGIDE* KPLLPNJLGDD; // 0x58
	::UnityEngine::Transform* LDKPEKBPAEO; // 0x60
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x68
	::UnityEngine::Transform* DEFCEHLPIPL; // 0x70
	::UnityEngine::RectTransform* CGOPEGCDMCB; // 0x78
	::UnityEngine::Animation* EEKGNGKIABB; // 0x80
	::FBHGBBPGIDE* CIAFBNLPNFM; // 0x88
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x90
	::UnityEngine::GameObject* PCMLGACGJBD; // 0x98
	::FBHGBBPGIDE* PIPIICECBFH; // 0xA0
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0xA8
	::UnityEngine::Animation* MAPFKHBJHNB; // 0xB0
	::UnityEngine::Transform* DAKNHKIFHJK; // 0xB8
	::UnityEngine::Transform* HCEHGMLFIBD; // 0xC0
	::UnityEngine::GameObject* ECFJOOLELBG; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDHLEIDJNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIDHLEIDJNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIDHLEIDJNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIDHLEIDJNM_OOMHGIGLFKE_OFFSET))(this);
	}
};
