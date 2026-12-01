#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NNFAMIEECFD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x117D6E80)
#define NNFAMIEECFD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x117D6DD0)
#define NNFAMIEECFD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x117D6C30)
#define NNFAMIEECFD__CTOR_OFFSET UNITYSDK_OFFSET(0x117D6E70)

inline static constexpr unsigned int NNFAMIEECFD_TypeDefinitionIndex = 75534;

class NNFAMIEECFD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x18
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x20
	::FBHGBBPGIDE* LLKLJJLNDLK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFAMIEECFD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNFAMIEECFD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NNFAMIEECFD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFAMIEECFD_OOMHGIGLFKE_OFFSET))(this);
	}
};
