#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define MJLEAKOPMAJ_OJNIDEODJEG_BJCJHJJNECA_OFFSET UNITYSDK_OFFSET(0x216B4A80)
#define MJLEAKOPMAJ_OJNIDEODJEG_EGOHBBPNCOH_OFFSET UNITYSDK_OFFSET(0x216B4AB0)
#define MJLEAKOPMAJ_OJNIDEODJEG_EPCIEGKJMDP_OFFSET UNITYSDK_OFFSET(0x216B4AC0)
#define MJLEAKOPMAJ_OJNIDEODJEG_FKMIPBPNPKI_OFFSET UNITYSDK_OFFSET(0x216B4AA0)
#define MJLEAKOPMAJ_OJNIDEODJEG_FPEPKGCHELE_OFFSET UNITYSDK_OFFSET(0x216B4AD0)
#define MJLEAKOPMAJ_OJNIDEODJEG_GAEIAPHHKBO_OFFSET UNITYSDK_OFFSET(0x216B4A90)
#define MJLEAKOPMAJ_OJNIDEODJEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x216B49E0)
#define MJLEAKOPMAJ_OJNIDEODJEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x216B4900)
#define MJLEAKOPMAJ_OJNIDEODJEG__CTOR_OFFSET UNITYSDK_OFFSET(0x216B49D0)

inline static constexpr unsigned int MJLEAKOPMAJ_OJNIDEODJEG_TypeDefinitionIndex = 98867;

class MJLEAKOPMAJ_OJNIDEODJEG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* _PFMMBBGDIIB_k__BackingField; // 0x18
	::UnityEngine::RectTransform* _EMAKJHKIMPB_k__BackingField; // 0x20
	::UnityEngine::GameObject* _PEIGOLJIAJI_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OJNIDEODJEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OJNIDEODJEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OJNIDEODJEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::GameObject* BJCJHJJNECA()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OJNIDEODJEG_BJCJHJJNECA_OFFSET))(this);
	}

	::UnityEngine::RectTransform* GAEIAPHHKBO()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OJNIDEODJEG_GAEIAPHHKBO_OFFSET))(this);
	}

	::System::Void FKMIPBPNPKI(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OJNIDEODJEG_FKMIPBPNPKI_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EGOHBBPNCOH(::UnityEngine::RectTransform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OJNIDEODJEG_EGOHBBPNCOH_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* EPCIEGKJMDP()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OJNIDEODJEG_EPCIEGKJMDP_OFFSET))(this);
	}

	::System::Void FPEPKGCHELE(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MJLEAKOPMAJ_OJNIDEODJEG_FPEPKGCHELE_OFFSET))(this, HNKPIJBBEMN);
	}
};
