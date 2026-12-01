#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GDONFABINID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C626FC0)
#define GDONFABINID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C626EF0)
#define GDONFABINID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C626D20)
#define GDONFABINID__CTOR_OFFSET UNITYSDK_OFFSET(0x1C626FB0)

inline static constexpr unsigned int GDONFABINID_TypeDefinitionIndex = 66221;

class GDONFABINID : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x18
	::EBCLJGKEICM* CPCBOOEANBO; // 0x20
	::EBCLJGKEICM* JODACALIMJB; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* OGODLHHOIMN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDONFABINID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDONFABINID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDONFABINID_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDONFABINID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
