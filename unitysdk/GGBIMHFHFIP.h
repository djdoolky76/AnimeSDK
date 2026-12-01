#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define GGBIMHFHFIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C634880)
#define GGBIMHFHFIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C634690)
#define GGBIMHFHFIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C6343A0)
#define GGBIMHFHFIP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C634870)

inline static constexpr unsigned int GGBIMHFHFIP_TypeDefinitionIndex = 89103;

class GGBIMHFHFIP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MDCEEIEHOCO; // 0x18
	::UnityEngine::RectTransform* HALCAEGJIEJ; // 0x20
	::MonoUITableScrollV2* BDMKEHFDGNI; // 0x28
	::EBCLJGKEICM* JHBMDLNNABN; // 0x30
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x38
	::UnityEngine::UI::Extension::UITabButtonGroup* KLNIJOHGOEF; // 0x40
	::EBCLJGKEICM* CEAGNCBPHOA; // 0x48
	::EBCLJGKEICM* NMBIKBLCJAA; // 0x50
	::EBCLJGKEICM* AOJIMAJPJME; // 0x58
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x60
	::EBCLJGKEICM* OJLPCEMEKND; // 0x68
	::EBCLJGKEICM* LJNJLBAILFO; // 0x70
	::EBCLJGKEICM* HFBBNKGFNDK; // 0x78
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x80
	::EBCLJGKEICM* HFNHEJDPNDC; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBIMHFHFIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGBIMHFHFIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGBIMHFHFIP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGBIMHFHFIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
