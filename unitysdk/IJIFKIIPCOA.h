#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IJIFKIIPCOA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x116919A0)
#define IJIFKIIPCOA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116918B0)
#define IJIFKIIPCOA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11691630)
#define IJIFKIIPCOA__CTOR_OFFSET UNITYSDK_OFFSET(0x11691990)

inline static constexpr unsigned int IJIFKIIPCOA_TypeDefinitionIndex = 57474;

class IJIFKIIPCOA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MMAIHFJKFOG; // 0x18
	::FBHGBBPGIDE* EHEPDFOCEAC; // 0x20
	::UnityEngine::Transform* KGFGIALIMCN; // 0x28
	::UnityEngine::Transform* EHFFLHIGDLG; // 0x30
	::UnityEngine::RectTransform* GOCCHODPPOC; // 0x38
	::UnityEngine::Transform* CBHHMHMGFIE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* JDBLGIGOBDA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GIHMHKJLMID; // 0x50
	::FBHGBBPGIDE* MKDBNAJGMCH; // 0x58
	::UnityEngine::Transform* PFCEMLHMJND; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* ICJPCICMCID; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NEOGOKDADBM; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* FGAKCLJFAMP; // 0x78
	::UnityEngine::RectTransform* IDPBHAFPIGN; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIFKIIPCOA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJIFKIIPCOA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJIFKIIPCOA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJIFKIIPCOA_OOMHGIGLFKE_OFFSET))(this);
	}
};
