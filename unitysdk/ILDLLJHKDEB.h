#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ILDLLJHKDEB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C89990)
#define ILDLLJHKDEB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C89850)
#define ILDLLJHKDEB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C89600)
#define ILDLLJHKDEB__CTOR_OFFSET UNITYSDK_OFFSET(0x13C89980)

inline static constexpr unsigned int ILDLLJHKDEB_TypeDefinitionIndex = 51593;

class ILDLLJHKDEB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DHFCBFCOHNI; // 0x18
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GKJFLMHEJFN; // 0x30
	::FBHGBBPGIDE* DENONNCELMM; // 0x38
	::MoleMole::MonoGamepadModule* GLIBDPLEFAC; // 0x40
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x48
	::FBHGBBPGIDE* JBFHEKNDOED; // 0x50
	::MoleMole::MonoGamepadModule* NIJAGHLIBPA; // 0x58
	::EBCLJGKEICM* OKABBAPNDBP; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDLLJHKDEB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILDLLJHKDEB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILDLLJHKDEB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDLLJHKDEB_OOMHGIGLFKE_OFFSET))(this);
	}
};
