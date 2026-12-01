#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CPJCOFOPGCB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18B77860)
#define CPJCOFOPGCB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18B777B0)
#define CPJCOFOPGCB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18B77600)
#define CPJCOFOPGCB__CTOR_OFFSET UNITYSDK_OFFSET(0x18B77850)

inline static constexpr unsigned int CPJCOFOPGCB_TypeDefinitionIndex = 69976;

class CPJCOFOPGCB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* ALDMBJCDGAO; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::FBHGBBPGIDE* PJLKCNMJPMH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJCOFOPGCB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPJCOFOPGCB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPJCOFOPGCB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPJCOFOPGCB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
