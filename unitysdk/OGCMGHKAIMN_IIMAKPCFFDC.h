#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OGCMGHKAIMN_IIMAKPCFFDC_AFJMJDGNIFJ_OFFSET UNITYSDK_OFFSET(0x14D10A70)
#define OGCMGHKAIMN_IIMAKPCFFDC_IJKHFIKBCPL_OFFSET UNITYSDK_OFFSET(0x14D10AA0)
#define OGCMGHKAIMN_IIMAKPCFFDC_IMODPAADPFH_OFFSET UNITYSDK_OFFSET(0x14D10A90)
#define OGCMGHKAIMN_IIMAKPCFFDC_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x14D108A0)
#define OGCMGHKAIMN_IIMAKPCFFDC_PCCFPBHNFBK_OFFSET UNITYSDK_OFFSET(0x14D10A80)
#define OGCMGHKAIMN_IIMAKPCFFDC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D10750)
#define OGCMGHKAIMN_IIMAKPCFFDC__CTOR_OFFSET UNITYSDK_OFFSET(0x14D109E0)

inline static constexpr unsigned int OGCMGHKAIMN_IIMAKPCFFDC_TypeDefinitionIndex = 77961;

class OGCMGHKAIMN_IIMAKPCFFDC : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* NBILMFKLNOK; // 0x0
	// static const ::System::String* MEBGPGABOPH; // 0x0
	::FBHGBBPGIDE* _GHCGKFJFMKO_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _OJALGCCEDBB_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_IIMAKPCFFDC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_IIMAKPCFFDC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void AFJMJDGNIFJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_IIMAKPCFFDC_AFJMJDGNIFJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* PCCFPBHNFBK()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_IIMAKPCFFDC_PCCFPBHNFBK_OFFSET))(this);
	}

	::FBHGBBPGIDE* IMODPAADPFH()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_IIMAKPCFFDC_IMODPAADPFH_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_IIMAKPCFFDC_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void IJKHFIKBCPL(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_IIMAKPCFFDC_IJKHFIKBCPL_OFFSET))(this, HNKPIJBBEMN);
	}
};
