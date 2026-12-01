#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define CDMLIMEOPEL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1393F070)
#define CDMLIMEOPEL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1393EFC0)
#define CDMLIMEOPEL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1393EE20)
#define CDMLIMEOPEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1393F060)

inline static constexpr unsigned int CDMLIMEOPEL_TypeDefinitionIndex = 53612;

class CDMLIMEOPEL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CBLHODLOLIO; // 0x18
	::UnityEngine::RectTransform* FNHNAMEELKM; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x28
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CCDLBKBOLGM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMLIMEOPEL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDMLIMEOPEL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDMLIMEOPEL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDMLIMEOPEL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
