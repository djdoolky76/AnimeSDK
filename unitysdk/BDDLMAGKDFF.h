#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BDDLMAGKDFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C69460)
#define BDDLMAGKDFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C692B0)
#define BDDLMAGKDFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C68F70)
#define BDDLMAGKDFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14C69450)

inline static constexpr unsigned int BDDLMAGKDFF_TypeDefinitionIndex = 90286;

class BDDLMAGKDFF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* IJPGBPKCBDA; // 0x18
	::UnityEngine::Transform* PHNPMJIMLBJ; // 0x20
	::FBHGBBPGIDE* GBBPLCNAJFP; // 0x28
	::UnityEngine::Transform* BFALKEIGNLP; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::Transform* LODIJIFLLMM; // 0x40
	::FBHGBBPGIDE* EEGNHBOIGFF; // 0x48
	::EBCLJGKEICM* GHIFLFENDJK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* CIJJKKKJDFP; // 0x58
	::UnityEngine::Transform* KBGONGJKLKA; // 0x60
	::UnityEngine::Transform* GGFIGHOJEOL; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* IEDLILABMPF; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x80
	::EBCLJGKEICM* DKKMBAMLOLM; // 0x88
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x90
	::FBHGBBPGIDE* MGMNAIDJBJL; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDLMAGKDFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDDLMAGKDFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BDDLMAGKDFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDDLMAGKDFF_OOMHGIGLFKE_OFFSET))(this);
	}
};
