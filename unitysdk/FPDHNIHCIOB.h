#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FPDHNIHCIOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19886AA0)
#define FPDHNIHCIOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19886990)
#define FPDHNIHCIOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19886740)
#define FPDHNIHCIOB__CTOR_OFFSET UNITYSDK_OFFSET(0x19886A90)

inline static constexpr unsigned int FPDHNIHCIOB_TypeDefinitionIndex = 95258;

class FPDHNIHCIOB : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* OBCMEBMAAGK; // 0x18
	::EBCLJGKEICM* MMCLJFAMKGI; // 0x20
	::UnityEngine::RectTransform* JKFOIGCIODM; // 0x28
	::UnityEngine::GameObject* CAIDLBGJCLA; // 0x30
	::UnityEngine::GameObject* BHOMEKABKLL; // 0x38
	::UnityEngine::GameObject* BIDLIGDJDPP; // 0x40
	::EBCLJGKEICM* HHLGJNAPLNI; // 0x48
	::FBHGBBPGIDE* DENONNCELMM; // 0x50
	::UnityEngine::Animation* IKCHOFJOMEF; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DHFCBFCOHNI; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPDHNIHCIOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPDHNIHCIOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPDHNIHCIOB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPDHNIHCIOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
