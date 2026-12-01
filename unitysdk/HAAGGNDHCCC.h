#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HAAGGNDHCCC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1686D290)
#define HAAGGNDHCCC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1686D200)
#define HAAGGNDHCCC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1686D090)
#define HAAGGNDHCCC__CTOR_OFFSET UNITYSDK_OFFSET(0x1686D280)

inline static constexpr unsigned int HAAGGNDHCCC_TypeDefinitionIndex = 89036;

class HAAGGNDHCCC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PFEDNGAACJE; // 0x18
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GDBEIJPABCK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAGGNDHCCC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAAGGNDHCCC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HAAGGNDHCCC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAGGNDHCCC_OOMHGIGLFKE_OFFSET))(this);
	}
};
