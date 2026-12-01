#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GOGOGGHNMMJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E1FFD0)
#define GOGOGGHNMMJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E1FF40)
#define GOGOGGHNMMJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E1FDD0)
#define GOGOGGHNMMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17E1FFC0)

inline static constexpr unsigned int GOGOGGHNMMJ_TypeDefinitionIndex = 67129;

class GOGOGGHNMMJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGOGGHNMMJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOGOGGHNMMJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GOGOGGHNMMJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGOGGHNMMJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
