#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define NNJDHBKLCIM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x107E6180)
#define NNJDHBKLCIM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x107E60F0)
#define NNJDHBKLCIM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x107E5F20)
#define NNJDHBKLCIM__CTOR_OFFSET UNITYSDK_OFFSET(0x107E6170)

inline static constexpr unsigned int NNJDHBKLCIM_TypeDefinitionIndex = 50648;

class NNJDHBKLCIM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x18
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x20
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x28
	::UnityEngine::RectTransform* CHPOHGFLOOB; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x40
	::UnityEngine::RectTransform* KJEEJGIANNI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJDHBKLCIM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNJDHBKLCIM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNJDHBKLCIM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNJDHBKLCIM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
