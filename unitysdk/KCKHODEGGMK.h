#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCKHODEGGMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F34930)
#define KCKHODEGGMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F34880)
#define KCKHODEGGMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F34680)
#define KCKHODEGGMK__CTOR_OFFSET UNITYSDK_OFFSET(0x18F34920)

inline static constexpr unsigned int KCKHODEGGMK_TypeDefinitionIndex = 45146;

class KCKHODEGGMK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ADBEEFLBONG; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::MoleMole::MonoGamepadCustomList* OKFECDNKLHA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HODJPLMFDFB; // 0x40
	::UnityEngine::RectTransform* CAAGMAOAFPJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKHODEGGMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCKHODEGGMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCKHODEGGMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKHODEGGMK_OOMHGIGLFKE_OFFSET))(this);
	}
};
