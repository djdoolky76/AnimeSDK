#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BGIFCBNNOPE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1845BBD0)
#define BGIFCBNNOPE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1845BAB0)
#define BGIFCBNNOPE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1845B7E0)
#define BGIFCBNNOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1845BBC0)

inline static constexpr unsigned int BGIFCBNNOPE_TypeDefinitionIndex = 64100;

class BGIFCBNNOPE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JJBIDGPIJKL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ADJHCJBBEMN; // 0x20
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x28
	::UnityEngine::RectTransform* BJAEJJGNAMM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GANCOAKCFLD; // 0x48
	::FBHGBBPGIDE* JIPIPMILBGN; // 0x50
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x58
	::UnityEngine::GameObject* GAPCIDGEOJL; // 0x60
	::MoleMole::MonoGamepadSelectable* DBDHBIMMDKN; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* ALFEHIPONKM; // 0x70
	::UnityEngine::GameObject* OHCKGGBMGOJ; // 0x78
	::UnityEngine::GameObject* EFKIIENDBBF; // 0x80
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIFCBNNOPE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGIFCBNNOPE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGIFCBNNOPE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BGIFCBNNOPE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
