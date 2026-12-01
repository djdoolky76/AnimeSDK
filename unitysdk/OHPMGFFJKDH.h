#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OHPMGFFJKDH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A8A7A0)
#define OHPMGFFJKDH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A8A710)
#define OHPMGFFJKDH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A8A4E0)
#define OHPMGFFJKDH__CTOR_OFFSET UNITYSDK_OFFSET(0x18A8A790)

inline static constexpr unsigned int OHPMGFFJKDH_TypeDefinitionIndex = 58498;

class OHPMGFFJKDH : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JAJKDLODOPL; // 0x28
	::UnityEngine::RectTransform* OFPPPNGBEBP; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CPNLPPPDOPC; // 0x38
	::UnityEngine::RectTransform* DBOMBFAPMLG; // 0x40
	::UnityEngine::RectTransform* HANGCJHIJHL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MHIJMJFGJHA; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::UnityEngine::GameObject* MFBCPMKJMAL; // 0x60
	::UnityEngine::RectTransform* IEPCHPMFKLB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPMGFFJKDH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHPMGFFJKDH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHPMGFFJKDH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHPMGFFJKDH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
