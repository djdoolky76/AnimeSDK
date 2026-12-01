#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define NLJDNEHBNOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1DB6E0B0)
#define NLJDNEHBNOH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1DB6DFE0)
#define NLJDNEHBNOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1DB6DDA0)
#define NLJDNEHBNOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1DB6E0A0)

inline static constexpr unsigned int NLJDNEHBNOH_TypeDefinitionIndex = 61936;

class NLJDNEHBNOH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NCFBNFIPOGB; // 0x18
	::MoleMole::MonoGamepadNestedListDelegate* EDEBDGBAACP; // 0x20
	::EBCLJGKEICM* BCNODCMCKGM; // 0x28
	::UnityEngine::RectTransform* PIKCCCBBHHN; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* BCMEHODPCKN; // 0x38
	::UnityEngine::Transform* HMGPKIGHNGG; // 0x40
	::UnityEngine::RectTransform* JLPKFGDLOEK; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PIKBEIIJOEB; // 0x50
	::UnityEngine::UI::Extension::UITimeWidget* OFADENCBPIK; // 0x58
	::MonoUITableScrollV2* ABJABMFGEON; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* JGHBGADHAJL; // 0x68
	::UnityEngine::GameObject* NBAPJDMDNHM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJDNEHBNOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLJDNEHBNOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NLJDNEHBNOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLJDNEHBNOH_OOMHGIGLFKE_OFFSET))(this);
	}
};
