#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define ILMDMMJIJEI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x169B9E70)
#define ILMDMMJIJEI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x169B9DE0)
#define ILMDMMJIJEI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x169B9C20)
#define ILMDMMJIJEI__CTOR_OFFSET UNITYSDK_OFFSET(0x169B9E60)

inline static constexpr unsigned int ILMDMMJIJEI_TypeDefinitionIndex = 44816;

class ILMDMMJIJEI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* CGAIAPNGGPD; // 0x20
	::MoleMole::UIGeneralButtonController* DMLKIKEKAHK; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMDMMJIJEI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILMDMMJIJEI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILMDMMJIJEI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILMDMMJIJEI_OOMHGIGLFKE_OFFSET))(this);
	}
};
