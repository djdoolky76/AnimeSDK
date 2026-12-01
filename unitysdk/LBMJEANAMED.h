#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LBMJEANAMED_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19759240)
#define LBMJEANAMED_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x197591B0)
#define LBMJEANAMED_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19759010)
#define LBMJEANAMED__CTOR_OFFSET UNITYSDK_OFFSET(0x19759230)

inline static constexpr unsigned int LBMJEANAMED_TypeDefinitionIndex = 48320;

class LBMJEANAMED : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* PIKBEIIJOEB; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NCFBNFIPOGB; // 0x30
	::MoleMole::MonoGamepadCustomList* ICLMLCCBECN; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMJEANAMED__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBMJEANAMED_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBMJEANAMED_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBMJEANAMED_OOMHGIGLFKE_OFFSET))(this);
	}
};
