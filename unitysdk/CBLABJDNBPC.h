#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define CBLABJDNBPC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D682F90)
#define CBLABJDNBPC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D682E90)
#define CBLABJDNBPC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D682C40)
#define CBLABJDNBPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D682F80)

inline static constexpr unsigned int CBLABJDNBPC_TypeDefinitionIndex = 81152;

class CBLABJDNBPC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PAEMCNEOBPJ; // 0x18
	::FBHGBBPGIDE* DENONNCELMM; // 0x20
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x28
	::FBHGBBPGIDE* PIEFAFAIFIB; // 0x30
	::UnityEngine::RectTransform* JLDGGLCGOBG; // 0x38
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x40
	::UnityEngine::RectTransform* DNMGJGFJBHF; // 0x48
	::FBHGBBPGIDE* PMHNBINFEHA; // 0x50
	::UnityEngine::RectTransform* HGMFAIJPGNH; // 0x58
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x60
	::FBHGBBPGIDE* KJJPBHOEIBA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLABJDNBPC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBLABJDNBPC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CBLABJDNBPC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBLABJDNBPC_OOMHGIGLFKE_OFFSET))(this);
	}
};
