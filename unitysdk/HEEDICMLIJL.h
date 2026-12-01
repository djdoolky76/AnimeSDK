#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HEEDICMLIJL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A394D0)
#define HEEDICMLIJL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A393E0)
#define HEEDICMLIJL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A39160)
#define HEEDICMLIJL__CTOR_OFFSET UNITYSDK_OFFSET(0x13A394C0)

inline static constexpr unsigned int HEEDICMLIJL_TypeDefinitionIndex = 61131;

class HEEDICMLIJL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x18
	::UnityEngine::Transform* IHMPEINEGGG; // 0x20
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IECGFPDGOBG; // 0x30
	::UnityEngine::UI::Text* ABKDJPDFPBB; // 0x38
	::UnityEngine::GameObject* ICMLCLGPOPH; // 0x40
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x48
	::UnityEngine::Transform* DDIOHNCHOFJ; // 0x50
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* JJHJPPPPAHF; // 0x60
	::EBCLJGKEICM* ENJMMILOCHL; // 0x68
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x70
	::UnityEngine::Transform* OMJIHEBGICF; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* JCBAMMCDGJA; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDICMLIJL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEEDICMLIJL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEEDICMLIJL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEEDICMLIJL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
