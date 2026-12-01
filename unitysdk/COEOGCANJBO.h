#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define COEOGCANJBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x192D4860)
#define COEOGCANJBO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x192D4790)
#define COEOGCANJBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x192D4610)
#define COEOGCANJBO__CTOR_OFFSET UNITYSDK_OFFSET(0x192D4850)

inline static constexpr unsigned int COEOGCANJBO_TypeDefinitionIndex = 53434;

class COEOGCANJBO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JIKOEBNPAMP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FGHEDIKNPOF; // 0x20
	::FBHGBBPGIDE* EANCDIHFHDH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OBJKBCHDNNO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COEOGCANJBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COEOGCANJBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COEOGCANJBO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COEOGCANJBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
