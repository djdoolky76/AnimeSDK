#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define HGPMEDMOFJO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xCFF9A10)
#define HGPMEDMOFJO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xCFF9920)
#define HGPMEDMOFJO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xCFF96D0)
#define HGPMEDMOFJO__CTOR_OFFSET UNITYSDK_OFFSET(0xCFF9A00)

inline static constexpr unsigned int HGPMEDMOFJO_TypeDefinitionIndex = 92090;

class HGPMEDMOFJO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x20
	::UnityEngine::Transform* PEIPGIFJALI; // 0x28
	::UnityEngine::Transform* FGMCPOFNELC; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NJCPAOKOAAC; // 0x40
	::EBCLJGKEICM* NDNJCBPJJAE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x50
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x58
	::UnityEngine::UI::Extension::UITabButton* OINMELKBCIL; // 0x60
	::UnityEngine::UI::Extension::UITabButton* IEKJIDNJKKJ; // 0x68
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPMEDMOFJO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGPMEDMOFJO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGPMEDMOFJO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HGPMEDMOFJO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
