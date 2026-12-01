#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class FJPHOODKIEN_1;

#define OPAMNJOLMGG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18A9D250)
#define OPAMNJOLMGG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18A9D1C0)
#define OPAMNJOLMGG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18A9D020)
#define OPAMNJOLMGG__CTOR_OFFSET UNITYSDK_OFFSET(0x18A9D240)

inline static constexpr unsigned int OPAMNJOLMGG_TypeDefinitionIndex = 72548;

class OPAMNJOLMGG : public ::NCDBOLPGMJP
{
public:
	::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>* PHLPLALBPEA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::Transform* NOJAKNPGFIJ; // 0x28
	::UnityEngine::Transform* CPDKGFMDNPO; // 0x30
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAMNJOLMGG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPAMNJOLMGG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPAMNJOLMGG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPAMNJOLMGG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
