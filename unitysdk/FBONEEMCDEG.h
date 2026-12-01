#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FBONEEMCDEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16D6A870)
#define FBONEEMCDEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16D6A7A0)
#define FBONEEMCDEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16D6A5F0)
#define FBONEEMCDEG__CTOR_OFFSET UNITYSDK_OFFSET(0x16D6A860)

inline static constexpr unsigned int FBONEEMCDEG_TypeDefinitionIndex = 72435;

class FBONEEMCDEG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* KCHIPCFIHKH; // 0x18
	::UnityEngine::Transform* OHEGGMDEHIK; // 0x20
	::UnityEngine::Transform* NMCKFFMCHFG; // 0x28
	::FBHGBBPGIDE* BDIJBKKLMIA; // 0x30
	::UnityEngine::GameObject* IHMPEINEGGG; // 0x38
	::UnityEngine::GameObject* AMOEKGHEMOJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBONEEMCDEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBONEEMCDEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBONEEMCDEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBONEEMCDEG_OOMHGIGLFKE_OFFSET))(this);
	}
};
