#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define LFKINNHBEBI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AFBFC00)
#define LFKINNHBEBI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AFBFB70)
#define LFKINNHBEBI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFBF970)
#define LFKINNHBEBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFBFBF0)

inline static constexpr unsigned int LFKINNHBEBI_TypeDefinitionIndex = 52156;

class LFKINNHBEBI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadCustomList* CAGBIMFMDME; // 0x18
	::EBCLJGKEICM* LJNJLBAILFO; // 0x20
	::UnityEngine::RectTransform* NONJGDNPGKA; // 0x28
	::MonoUITableScrollV2* LGPLOGNPPKB; // 0x30
	::MoleMole::MonoGamepadTabButtonGroup* MEHBCOKKING; // 0x38
	::UnityEngine::RectTransform* PBPMDCILJBP; // 0x40
	::BAMNBJMCMFE* ABEFPPMOMKE; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKINNHBEBI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFKINNHBEBI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKINNHBEBI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFKINNHBEBI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
