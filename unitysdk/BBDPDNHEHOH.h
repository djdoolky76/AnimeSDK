#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BBDPDNHEHOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DBE3B0)
#define BBDPDNHEHOH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DBE320)
#define BBDPDNHEHOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DBE150)
#define BBDPDNHEHOH__CTOR_OFFSET UNITYSDK_OFFSET(0x17DBE3A0)

inline static constexpr unsigned int BBDPDNHEHOH_TypeDefinitionIndex = 96806;

class BBDPDNHEHOH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LGEGAPDABME; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x20
	::UnityEngine::RectTransform* AIEFHBFMHBJ; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HDDFLOEKEJO; // 0x30
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x38
	::UnityEngine::RectTransform* PAEMCNEOBPJ; // 0x40
	::UnityEngine::RectTransform* GDBLNCHLPBG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDPDNHEHOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBDPDNHEHOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBDPDNHEHOH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBDPDNHEHOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
