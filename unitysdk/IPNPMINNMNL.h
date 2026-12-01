#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIMusicBattleInLevelFeverTipsWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
template <typename T> class DKHLMKMHCDN_1;

#define IPNPMINNMNL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16703E00)
#define IPNPMINNMNL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16703D50)
#define IPNPMINNMNL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16703A60)
#define IPNPMINNMNL__CTOR_OFFSET UNITYSDK_OFFSET(0x16703DF0)

inline static constexpr unsigned int IPNPMINNMNL_TypeDefinitionIndex = 96048;

class IPNPMINNMNL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DKPNLCNOMPH; // 0x18
	::UnityEngine::RectTransform* GHLLILLPCIC; // 0x20
	::EBCLJGKEICM* NNBNFBCLJBI; // 0x28
	::JCDKDPFBJEG* PIDPOGFMICM; // 0x30
	::UnityEngine::RectTransform* LPIMNPIDODL; // 0x38
	::UnityEngine::RectTransform* KOOIFFOLDEO; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIMusicBattleInLevelFeverTipsWidgetController*>* CBAKLCMGDFJ; // 0x48
	::UnityEngine::GameObject* CJGJEFKDEJE; // 0x50
	::UnityEngine::RectTransform* GIJDCPCMLMK; // 0x58
	::UnityEngine::RectTransform* OOKMLHFEHFM; // 0x60
	::UnityEngine::RectTransform* FAIFJLNHLFD; // 0x68
	::UnityEngine::RectTransform* GCOIAONPMIB; // 0x70
	::UnityEngine::GameObject* NCICDCOOIAF; // 0x78
	::UnityEngine::RectTransform* JPMJPBGCKEE; // 0x80
	::UnityEngine::RectTransform* FKDLAKGFNLB; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNPMINNMNL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPNPMINNMNL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPNPMINNMNL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPNPMINNMNL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
