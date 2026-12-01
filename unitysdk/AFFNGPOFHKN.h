#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AFFNGPOFHKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A7E310)
#define AFFNGPOFHKN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A7E130)
#define AFFNGPOFHKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A7DE60)
#define AFFNGPOFHKN__CTOR_OFFSET UNITYSDK_OFFSET(0x13A7E300)

inline static constexpr unsigned int AFFNGPOFHKN_TypeDefinitionIndex = 44706;

class AFFNGPOFHKN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LBDNNDDBCOO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x20
	::FBHGBBPGIDE* AHEKJPBGMMB; // 0x28
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40
	::FBHGBBPGIDE* AIEPDAEAPAJ; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::FBHGBBPGIDE* DKACOMMALMM; // 0x58
	::UnityEngine::RectTransform* NDMHCIHKCEB; // 0x60
	::FBHGBBPGIDE* FKIFIBBBAGG; // 0x68
	::FBHGBBPGIDE* AGFBALDLKAG; // 0x70
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFNGPOFHKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFFNGPOFHKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFFNGPOFHKN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFFNGPOFHKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
