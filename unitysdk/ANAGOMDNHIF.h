#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ANAGOMDNHIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A91A20)
#define ANAGOMDNHIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A91910)
#define ANAGOMDNHIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A91720)
#define ANAGOMDNHIF__CTOR_OFFSET UNITYSDK_OFFSET(0x13A91A10)

inline static constexpr unsigned int ANAGOMDNHIF_TypeDefinitionIndex = 41903;

class ANAGOMDNHIF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x18
	::UnityEngine::RectTransform* EJOAHAMGDEF; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JJFCOGKNGAN; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::FBHGBBPGIDE* HHNLGHBEFHO; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAGOMDNHIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANAGOMDNHIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ANAGOMDNHIF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ANAGOMDNHIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
