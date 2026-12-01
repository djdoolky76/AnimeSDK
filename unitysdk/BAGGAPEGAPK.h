#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define BAGGAPEGAPK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1383E280)
#define BAGGAPEGAPK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1383E120)
#define BAGGAPEGAPK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1383DEF0)
#define BAGGAPEGAPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1383E270)

inline static constexpr unsigned int BAGGAPEGAPK_TypeDefinitionIndex = 52388;

class BAGGAPEGAPK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UISlider* GDJIICIMLNM; // 0x18
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x20
	::EBCLJGKEICM* OAJIKIOIBEN; // 0x28
	::EBCLJGKEICM* JMPBOBGOJDI; // 0x30
	::UnityEngine::RectTransform* HCFHEJAGMDO; // 0x38
	::UnityEngine::UI::Extension::UISlider* EKFAJCFLKOA; // 0x40
	::EBCLJGKEICM* PGGKDGLMJEO; // 0x48
	::EBCLJGKEICM* KJHAOMKEMPC; // 0x50
	::EBCLJGKEICM* HPELLPLJNLE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAGGAPEGAPK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAGGAPEGAPK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAGGAPEGAPK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BAGGAPEGAPK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
