#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NGINBBNFGHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15213D90)
#define NGINBBNFGHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15213CC0)
#define NGINBBNFGHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15213A80)
#define NGINBBNFGHI__CTOR_OFFSET UNITYSDK_OFFSET(0x15213D80)

inline static constexpr unsigned int NGINBBNFGHI_TypeDefinitionIndex = 81540;

class NGINBBNFGHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* ICEEFIFDLKF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JECBEPNLIGI; // 0x20
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EDOLPCPNJDG; // 0x30
	::UnityEngine::Transform* AEJLPBEANCB; // 0x38
	::UnityEngine::Transform* JKFOIGCIODM; // 0x40
	::UnityEngine::Transform* GGADKAOODOC; // 0x48
	::UnityEngine::Transform* OMDLEGLJICF; // 0x50
	::UnityEngine::Animation* KDLHHPOFBMP; // 0x58
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PFIJMODDEJK; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* NOILENJDMOO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGINBBNFGHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGINBBNFGHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGINBBNFGHI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGINBBNFGHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
