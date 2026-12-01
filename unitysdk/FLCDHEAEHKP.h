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
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FLCDHEAEHKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1603F130)
#define FLCDHEAEHKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1603EF60)
#define FLCDHEAEHKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1603EC10)
#define FLCDHEAEHKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1603F120)

inline static constexpr unsigned int FLCDHEAEHKP_TypeDefinitionIndex = 63652;

class FLCDHEAEHKP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x18
	::EBCLJGKEICM* PGALCGEAKLE; // 0x20
	::UnityEngine::UI::Text* PDAOKEDNOAN; // 0x28
	::UnityEngine::UI::Text* POPCANBJHBB; // 0x30
	::EBCLJGKEICM* OIEKNENEGHB; // 0x38
	::UnityEngine::UI::Text* EEJLIDNOFBC; // 0x40
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x48
	::EBCLJGKEICM* GEGOCIINCKG; // 0x50
	::EBCLJGKEICM* FAABEHPDLLC; // 0x58
	::UnityEngine::GameObject* FIDHODPOKOL; // 0x60
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x70
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x78
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x80
	::FBHGBBPGIDE* PABEGJDILDP; // 0x88
	::UnityEngine::UI::Text* GILIALKJONA; // 0x90
	::UnityEngine::GameObject* AAGLLBECPAP; // 0x98
	::UnityEngine::Transform* HNHCJCOEOJP; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCDHEAEHKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLCDHEAEHKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLCDHEAEHKP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLCDHEAEHKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
