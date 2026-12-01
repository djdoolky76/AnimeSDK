#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KJAEHCFOJBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E7B8F0)
#define KJAEHCFOJBA_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17E7B990)
#define KJAEHCFOJBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E7B6D0)
#define KJAEHCFOJBA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E7BD30)

inline static constexpr unsigned int KJAEHCFOJBA_TypeDefinitionIndex = 82859;

class KJAEHCFOJBA : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* JHJGDDMAPPP; // 0x28
	::EBCLJGKEICM* BOFLMCDALKH; // 0x30
	::UnityEngine::RectTransform* OABBGMIOFNG; // 0x38
	::FBHGBBPGIDE* JOIGMDMDANO; // 0x40
	::UnityEngine::RectTransform* JODJBGIFIIG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MHEJFNIPBFH; // 0x50
	::UnityEngine::RectTransform* JAGJMGADNFJ; // 0x58
	::UnityEngine::RectTransform* BLEODKCOLGH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAEHCFOJBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KJAEHCFOJBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAEHCFOJBA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJAEHCFOJBA_PBHNDPLMOKE_OFFSET))(this);
	}
};
