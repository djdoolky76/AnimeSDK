#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define IKDLMKNJDMM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E21AC0)
#define IKDLMKNJDMM_KMOHCLFKHCL_OFFSET UNITYSDK_OFFSET(0x18E218E0)
#define IKDLMKNJDMM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E21A30)
#define IKDLMKNJDMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E21700)
#define IKDLMKNJDMM__CTOR_OFFSET UNITYSDK_OFFSET(0x18E21AB0)

inline static constexpr unsigned int IKDLMKNJDMM_TypeDefinitionIndex = 47536;

class IKDLMKNJDMM : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0x18
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* ACHCBGCHGML; // 0x28
	::UnityEngine::RectTransform* JLPKFGDLOEK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NCFBNFIPOGB; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PIKBEIIJOEB; // 0x40
	::MoleMole::MonoGamepadNestedListDelegate* PEBBCOPANPP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDLMKNJDMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKDLMKNJDMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKDLMKNJDMM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* KMOHCLFKHCL(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::Transform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKDLMKNJDMM_KMOHCLFKHCL_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDLMKNJDMM_OOMHGIGLFKE_OFFSET))(this);
	}
};
