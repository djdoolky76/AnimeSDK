#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LNLKBHDGFEA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11D586A0)
#define LNLKBHDGFEA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11D585F0)
#define LNLKBHDGFEA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D58440)
#define LNLKBHDGFEA__CTOR_OFFSET UNITYSDK_OFFSET(0x11D58690)

inline static constexpr unsigned int LNLKBHDGFEA_TypeDefinitionIndex = 83127;

class LNLKBHDGFEA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* GMIPHDJOECL; // 0x18
	::FBHGBBPGIDE* POOCCAHHNFH; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* FOBIFMDNKPC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BFPOFDJKDPF; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLKBHDGFEA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNLKBHDGFEA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNLKBHDGFEA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNLKBHDGFEA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
