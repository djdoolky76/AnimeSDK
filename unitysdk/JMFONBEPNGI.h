#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JMFONBEPNGI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F1B860)
#define JMFONBEPNGI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x18F1BA10)
#define JMFONBEPNGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F1B4C0)
#define JMFONBEPNGI__CTOR_OFFSET UNITYSDK_OFFSET(0x18F1C280)

inline static constexpr unsigned int JMFONBEPNGI_TypeDefinitionIndex = 69075;

class JMFONBEPNGI : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x28
	::FBHGBBPGIDE* LMHOJNFDLPK; // 0x30
	::FBHGBBPGIDE* MKHPKPMLHPC; // 0x38
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x40
	::FBHGBBPGIDE* PEAKMAFADNM; // 0x48
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x50
	::EBCLJGKEICM* BBBLIANACCO; // 0x58
	::UnityEngine::RectTransform* OOJKJOFDCIE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* JDBMJIKMKON; // 0x68
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* ILKPJIBJOIJ; // 0x78
	::UnityEngine::RectTransform* BBGGPPICHPB; // 0x80
	::FBHGBBPGIDE* LCDOIFJDEOJ; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* JEOPOCFNCLL; // 0x90
	::FBHGBBPGIDE* EAOOHOMFGKG; // 0x98
	::UnityEngine::RectTransform* MILHJJPJKFB; // 0xA0
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0xA8
	::UnityEngine::RectTransform* PAIGLKPMIAF; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0xB8
	::EBCLJGKEICM* DBAHAMCGEEH; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFONBEPNGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMFONBEPNGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFONBEPNGI_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMFONBEPNGI_OOMHGIGLFKE_OFFSET))(this);
	}
};
