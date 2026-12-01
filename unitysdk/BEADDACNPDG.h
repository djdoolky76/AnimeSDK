#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BEADDACNPDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1816F1F0)
#define BEADDACNPDG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1816F0D0)
#define BEADDACNPDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1816EE10)
#define BEADDACNPDG__CTOR_OFFSET UNITYSDK_OFFSET(0x1816F1E0)

inline static constexpr unsigned int BEADDACNPDG_TypeDefinitionIndex = 42821;

class BEADDACNPDG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x18
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x20
	::UnityEngine::GameObject* PPGKBDDJHIL; // 0x28
	::UnityEngine::RectTransform* AILGFALFOIM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PPMBFIKHNIE; // 0x38
	::UnityEngine::RectTransform* DKJEDMEMENE; // 0x40
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0x48
	::UnityEngine::RectTransform* IBOIKLOMIBN; // 0x50
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x58
	::EBCLJGKEICM* JHBMDLNNABN; // 0x60
	::MonoUITableScrollV2* OKFNFGBHLKM; // 0x68
	::UnityEngine::GameObject* AKPLOCCFALF; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* GIBJKPHADMK; // 0x78
	::EBCLJGKEICM* FLGKPKLFCLE; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x88
	::UnityEngine::Transform* DCJCICLIIMH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEADDACNPDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEADDACNPDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEADDACNPDG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEADDACNPDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
