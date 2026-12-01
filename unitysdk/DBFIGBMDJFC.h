#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DBFIGBMDJFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1325C080)
#define DBFIGBMDJFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1325BF80)
#define DBFIGBMDJFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1325BD20)
#define DBFIGBMDJFC__CTOR_OFFSET UNITYSDK_OFFSET(0x1325C070)

inline static constexpr unsigned int DBFIGBMDJFC_TypeDefinitionIndex = 88537;

class DBFIGBMDJFC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DKGMFCKLAIG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FOCCEFPFGJH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OIBDGOJGEFF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CHLKEKEHBGK; // 0x30
	::FBHGBBPGIDE* JPBHGGPOMPA; // 0x38
	::FBHGBBPGIDE* EEGNHBOIGFF; // 0x40
	::EFDJPODAPIJ* OMPDCOGIBJB; // 0x48
	::UnityEngine::RectTransform* JKLAGNGGEPF; // 0x50
	::EBCLJGKEICM* CDAFOMNAJJF; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFIGBMDJFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBFIGBMDJFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBFIGBMDJFC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DBFIGBMDJFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
