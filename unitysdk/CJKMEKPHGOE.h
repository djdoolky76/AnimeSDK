#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define CJKMEKPHGOE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18017A60)
#define CJKMEKPHGOE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x191A8250)
#define CJKMEKPHGOE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180176A0)
#define CJKMEKPHGOE__CTOR_OFFSET UNITYSDK_OFFSET(0x18017A50)

inline static constexpr unsigned int CJKMEKPHGOE_TypeDefinitionIndex = 73565;

class CJKMEKPHGOE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::FBHGBBPGIDE* HPIJLFIEGKP; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::UnityEngine::RectTransform* CNJEMBBEBPD; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* DEKAHHDHAPP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x48
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x50
	::UnityEngine::RectTransform* GLBBBMBKOJP; // 0x58
	::UnityEngine::RectTransform* FHKHCOIMBLC; // 0x60
	::FBHGBBPGIDE* LJPKMJBOOPB; // 0x68
	::GAHFEIFNJIF_1<::System::Object*>* DAHDHFLCJCG; // 0x70
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x78
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x80
	::UnityEngine::RectTransform* CCEECIOJPNO; // 0x88
	::GAHFEIFNJIF_1<::System::Object*>* OBMIMCGEENN; // 0x90
	::FBHGBBPGIDE* AGBLJEALKLE; // 0x98
	::GAHFEIFNJIF_1<::System::Object*>* GIINCHAGGKO; // 0xA0
	::UnityEngine::RectTransform* DAJGKGCBHHP; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKMEKPHGOE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJKMEKPHGOE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CJKMEKPHGOE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJKMEKPHGOE_OOMHGIGLFKE_OFFSET))(this);
	}
};
