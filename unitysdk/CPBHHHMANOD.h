#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CPBHHHMANOD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1763EE40)
#define CPBHHHMANOD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1763ED90)
#define CPBHHHMANOD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1763EBC0)
#define CPBHHHMANOD__CTOR_OFFSET UNITYSDK_OFFSET(0x1763EE30)

inline static constexpr unsigned int CPBHHHMANOD_TypeDefinitionIndex = 85046;

class CPBHHHMANOD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x18
	::UnityEngine::RectTransform* KECHPGCGOOD; // 0x20
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x40
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPBHHHMANOD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPBHHHMANOD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPBHHHMANOD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPBHHHMANOD_OOMHGIGLFKE_OFFSET))(this);
	}
};
