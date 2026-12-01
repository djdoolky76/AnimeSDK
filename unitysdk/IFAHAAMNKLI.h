#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }

#define IFAHAAMNKLI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19D07510)
#define IFAHAAMNKLI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19D073D0)
#define IFAHAAMNKLI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19D07070)
#define IFAHAAMNKLI__CTOR_OFFSET UNITYSDK_OFFSET(0x19D07500)

inline static constexpr unsigned int IFAHAAMNKLI_TypeDefinitionIndex = 79114;

class IFAHAAMNKLI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BDFJJNHAOHC; // 0x18
	::UnityEngine::UI::Text* HBECBIHICJP; // 0x20
	::UnityEngine::GameObject* AMOEKGHEMOJ; // 0x28
	::UnityEngine::Transform* NMCKFFMCHFG; // 0x30
	::UnityEngine::GameObject* BEBNBPPKCBO; // 0x38
	::UnityEngine::Transform* OHEGGMDEHIK; // 0x40
	::UnityEngine::UI::Text* BFBCELLDLKG; // 0x48
	::EBCLJGKEICM* LOFEHAHIJGJ; // 0x50
	::UnityEngine::GameObject* KBJEFJANAHK; // 0x58
	::UnityEngine::UI::Text* NLEACEHMOIA; // 0x60
	::UnityEngine::GameObject* IHMPEINEGGG; // 0x68
	::FBHGBBPGIDE* MDAEHADOLAK; // 0x70
	::EBCLJGKEICM* OFBEMKLFCBD; // 0x78
	::UnityEngine::UI::Text* PNFKGCMEBMF; // 0x80
	::UnityEngine::Transform* KCHIPCFIHKH; // 0x88
	::FBHGBBPGIDE* BDIJBKKLMIA; // 0x90
	::UnityEngine::RectTransform* HKBEAPJOAAH; // 0x98
	::UnityEngine::Transform* PDAOKEDNOAN; // 0xA0
	::UnityEngine::UI::Text* ECMFLCKEANA; // 0xA8
	::UnityEngine::UI::Text* GHOKNLCDGIE; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAHAAMNKLI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFAHAAMNKLI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFAHAAMNKLI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFAHAAMNKLI_OOMHGIGLFKE_OFFSET))(this);
	}
};
