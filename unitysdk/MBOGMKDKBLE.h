#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MBOGMKDKBLE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12685990)
#define MBOGMKDKBLE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126858A0)
#define MBOGMKDKBLE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126856A0)
#define MBOGMKDKBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x12685980)

inline static constexpr unsigned int MBOGMKDKBLE_TypeDefinitionIndex = 45865;

class MBOGMKDKBLE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x28
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x38
	::UnityEngine::GameObject* PDPOBFCFPDI; // 0x40
	::UnityEngine::GameObject* DAJGKGCBHHP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOGMKDKBLE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBOGMKDKBLE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MBOGMKDKBLE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MBOGMKDKBLE_OOMHGIGLFKE_OFFSET))(this);
	}
};
