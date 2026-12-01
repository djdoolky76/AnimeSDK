#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FLDPDJILJDN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1776C900)
#define FLDPDJILJDN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1776C800)
#define FLDPDJILJDN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1776C610)
#define FLDPDJILJDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1776C8F0)

inline static constexpr unsigned int FLDPDJILJDN_TypeDefinitionIndex = 91495;

class FLDPDJILJDN : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadModule* JNODPMJLJEJ; // 0x18
	::EBCLJGKEICM* FGBFINPMBNP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MMDMGDCKAIF; // 0x28
	::FBHGBBPGIDE* BNCJBDKAOCE; // 0x30
	::FBHGBBPGIDE* HELMGGJKFCE; // 0x38
	::FBHGBBPGIDE* LLEHNECPGEB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDPDJILJDN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLDPDJILJDN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLDPDJILJDN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDPDJILJDN_OOMHGIGLFKE_OFFSET))(this);
	}
};
