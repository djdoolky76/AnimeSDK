#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MJGENBOGAHK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D6D690)
#define MJGENBOGAHK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D6D5E0)
#define MJGENBOGAHK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D6D440)
#define MJGENBOGAHK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6D680)

inline static constexpr unsigned int MJGENBOGAHK_TypeDefinitionIndex = 61673;

class MJGENBOGAHK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LLKLJJLNDLK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x20
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGENBOGAHK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJGENBOGAHK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGENBOGAHK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJGENBOGAHK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
