#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define BFCKOHICMNP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16A59AD0)
#define BFCKOHICMNP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16A59A20)
#define BFCKOHICMNP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16A59880)
#define BFCKOHICMNP__CTOR_OFFSET UNITYSDK_OFFSET(0x16A59AC0)

inline static constexpr unsigned int BFCKOHICMNP_TypeDefinitionIndex = 60785;

class BFCKOHICMNP : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* JMPPDBPBEMK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCKOHICMNP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFCKOHICMNP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BFCKOHICMNP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFCKOHICMNP_OOMHGIGLFKE_OFFSET))(this);
	}
};
