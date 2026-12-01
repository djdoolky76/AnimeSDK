#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KOFKCOIGBIK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1586E930)
#define KOFKCOIGBIK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1586E860)
#define KOFKCOIGBIK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1586E6F0)
#define KOFKCOIGBIK__CTOR_OFFSET UNITYSDK_OFFSET(0x1586E920)

inline static constexpr unsigned int KOFKCOIGBIK_TypeDefinitionIndex = 56049;

class KOFKCOIGBIK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x18
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x20
	::EBCLJGKEICM* EMLLJPCIHEF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFKCOIGBIK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOFKCOIGBIK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KOFKCOIGBIK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOFKCOIGBIK_OOMHGIGLFKE_OFFSET))(this);
	}
};
