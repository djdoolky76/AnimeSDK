#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EPKANJNKKEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1732A5F0)
#define EPKANJNKKEK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1732A4F0)
#define EPKANJNKKEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1732A2A0)
#define EPKANJNKKEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1732A5E0)

inline static constexpr unsigned int EPKANJNKKEK_TypeDefinitionIndex = 93260;

class EPKANJNKKEK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IGGCJKOHMIM; // 0x18
	::UnityEngine::RectTransform* MGHJOAPDCKB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OIAANGIMAMF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DHPEGMHANOL; // 0x30
	::FBHGBBPGIDE* GBPDFEICFEK; // 0x38
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x40
	::FBHGBBPGIDE* BHKLGAPAGCF; // 0x48
	::FBHGBBPGIDE* NIGPGPNJMHM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* JBHFOBAFKJL; // 0x58
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKANJNKKEK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPKANJNKKEK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPKANJNKKEK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPKANJNKKEK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
