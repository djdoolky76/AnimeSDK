#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HIKKGANPHJE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15CA55B0)
#define HIKKGANPHJE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15CA54E0)
#define HIKKGANPHJE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15CA5330)
#define HIKKGANPHJE__CTOR_OFFSET UNITYSDK_OFFSET(0x15CA55A0)

inline static constexpr unsigned int HIKKGANPHJE_TypeDefinitionIndex = 69148;

class HIKKGANPHJE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IINIGDKOBGA; // 0x18
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x20
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x28
	::EBCLJGKEICM* MPNMJPPFOPB; // 0x30
	::UnityEngine::RectTransform* ANDFMHAPBDG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FLMBKBJKJJJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKKGANPHJE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIKKGANPHJE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HIKKGANPHJE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HIKKGANPHJE_OOMHGIGLFKE_OFFSET))(this);
	}
};
