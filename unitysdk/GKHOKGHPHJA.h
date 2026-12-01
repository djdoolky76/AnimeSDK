#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GKHOKGHPHJA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13CAC910)
#define GKHOKGHPHJA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13CAC7D0)
#define GKHOKGHPHJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13CAC500)
#define GKHOKGHPHJA__CTOR_OFFSET UNITYSDK_OFFSET(0x13CAC900)

inline static constexpr unsigned int GKHOKGHPHJA_TypeDefinitionIndex = 90484;

class GKHOKGHPHJA : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CFDJCFNEGFG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MGKNBAFKLGE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBKJGPDNBLK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OJNFKIHKAOD; // 0x30
	::UnityEngine::GameObject* IBLKLMHJMPM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* IPCHOAFFIJJ; // 0x40
	::EBCLJGKEICM* FCBBNFBHDGD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JBLBJPHEOAH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* PCEMCJFGBGJ; // 0x58
	::MonoUITableScrollV2* BIBCKHPGABH; // 0x60
	::UnityEngine::Transform* AIJGAELBEIE; // 0x68
	::UnityEngine::GameObject* EFNFMHDOLBA; // 0x70
	::FBHGBBPGIDE* DPAPMMEFOLF; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* PLJFBHCCILA; // 0x80
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHOKGHPHJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKHOKGHPHJA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHOKGHPHJA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKHOKGHPHJA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
