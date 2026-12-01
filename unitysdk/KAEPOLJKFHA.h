#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class BAMNBJMCMFE;
class HMFKLNIKKFM;
class MonoUITableScrollV2;
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KAEPOLJKFHA_BMPHKPAHIJL_OFFSET UNITYSDK_OFFSET(0x18F2BC20)
#define KAEPOLJKFHA_GBHJDIMGLIJ_OFFSET UNITYSDK_OFFSET(0x18F2C170)
#define KAEPOLJKFHA_KMJJDDEGDMA_OFFSET UNITYSDK_OFFSET(0x18F2C060)
#define KAEPOLJKFHA_LDGGIEPJEMG_OFFSET UNITYSDK_OFFSET(0x18F2BF50)
#define KAEPOLJKFHA_LIMCGKBAOGJ_OFFSET UNITYSDK_OFFSET(0x18F2BB10)
#define KAEPOLJKFHA_MANMDOLLGKH_OFFSET UNITYSDK_OFFSET(0x18F2C280)
#define KAEPOLJKFHA_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x18F2BD30)
#define KAEPOLJKFHA_PLDGPINPHMK_OFFSET UNITYSDK_OFFSET(0x18F2BE40)
#define KAEPOLJKFHA_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x18F2B9E0)
#define KAEPOLJKFHA__CTOR_OFFSET UNITYSDK_OFFSET(0x18F2BAC0)

inline static constexpr unsigned int KAEPOLJKFHA_TypeDefinitionIndex = 42215;

class KAEPOLJKFHA : public ::DPIOKDHLOJJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEPOLJKFHA__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KAEPOLJKFHA_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::MonoUITableScrollV2* LIMCGKBAOGJ()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEPOLJKFHA_LIMCGKBAOGJ_OFFSET))(this);
	}

	::UnityEngine::RectTransform* BMPHKPAHIJL()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEPOLJKFHA_BMPHKPAHIJL_OFFSET))(this);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PFMAFENEIKJ()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEPOLJKFHA_PFMAFENEIKJ_OFFSET))(this);
	}

	::UnityEngine::RectTransform* PLDGPINPHMK()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEPOLJKFHA_PLDGPINPHMK_OFFSET))(this);
	}

	::BAMNBJMCMFE* LDGGIEPJEMG()
	{
		return ((::BAMNBJMCMFE*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEPOLJKFHA_LDGGIEPJEMG_OFFSET))(this);
	}

	::UnityEngine::RectTransform* KMJJDDEGDMA()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEPOLJKFHA_KMJJDDEGDMA_OFFSET))(this);
	}

	::MoleMole::UIGeneralButtonController* GBHJDIMGLIJ()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEPOLJKFHA_GBHJDIMGLIJ_OFFSET))(this);
	}

	::UnityEngine::RectTransform* MANMDOLLGKH()
	{
		return ((::UnityEngine::RectTransform*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAEPOLJKFHA_MANMDOLLGKH_OFFSET))(this);
	}
};
