#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define PPJCAPNDHIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1F96ED60)
#define PPJCAPNDHIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1F96EC20)
#define PPJCAPNDHIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F96E890)
#define PPJCAPNDHIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1F96ED50)

inline static constexpr unsigned int PPJCAPNDHIE_TypeDefinitionIndex = 78613;

class PPJCAPNDHIE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ACHKFBFNHIA; // 0x18
	::UnityEngine::RectTransform* KEGJPLLLFHI; // 0x20
	::UnityEngine::RectTransform* KCDCBAHBOAO; // 0x28
	::UnityEngine::GameObject* PKMGENFEDFN; // 0x30
	::UnityEngine::GameObject* CNIADJKMBOC; // 0x38
	::UnityEngine::CanvasGroup* BKEGCDMOHCK; // 0x40
	::UnityEngine::CanvasGroup* BPMAIBLHOGG; // 0x48
	::FBHGBBPGIDE* DBNNMICPLPK; // 0x50
	::FBHGBBPGIDE* JPNIPPGEPHD; // 0x58
	::UnityEngine::RectTransform* OMDNCBFKLKL; // 0x60
	::UnityEngine::GameObject* EPFDCHAOLPC; // 0x68
	::FBHGBBPGIDE* CJLGNEIPMJM; // 0x70
	::UnityEngine::CanvasGroup* COILBILMFOJ; // 0x78
	::FBHGBBPGIDE* LDNPGGCFBNO; // 0x80
	::UnityEngine::GameObject* FGCFKCHBILK; // 0x88
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x90
	::UnityEngine::RectTransform* DICFPFIAGAI; // 0x98
	::UnityEngine::Transform* DOFFJHONBOD; // 0xA0
	::UnityEngine::Animation* NENAKEFNIAO; // 0xA8
	::UnityEngine::RectTransform* MPPPFFKGCCF; // 0xB0
	::UnityEngine::GameObject* HMCKEJEIGML; // 0xB8
	::UnityEngine::GameObject* KEIJLCKBKFD; // 0xC0
	::UnityEngine::GameObject* IGFIOBADPAK; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJCAPNDHIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPJCAPNDHIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPJCAPNDHIE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPJCAPNDHIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
