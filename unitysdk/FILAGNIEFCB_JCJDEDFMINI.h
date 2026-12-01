#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FILAGNIEFCB_JCJDEDFMINI_FJGJHGNACKK_OFFSET UNITYSDK_OFFSET(0x198790F0)
#define FILAGNIEFCB_JCJDEDFMINI_GKFLFNCAOII_OFFSET UNITYSDK_OFFSET(0x198790E0)
#define FILAGNIEFCB_JCJDEDFMINI_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x198790D0)
#define FILAGNIEFCB_JCJDEDFMINI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x198790C0)
#define FILAGNIEFCB_JCJDEDFMINI_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x19878EF0)
#define FILAGNIEFCB_JCJDEDFMINI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19878DA0)
#define FILAGNIEFCB_JCJDEDFMINI__CTOR_OFFSET UNITYSDK_OFFSET(0x19879030)

inline static constexpr unsigned int FILAGNIEFCB_JCJDEDFMINI_TypeDefinitionIndex = 49461;

class FILAGNIEFCB_JCJDEDFMINI : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* EDELDLGBFFG; // 0x0
	// static const ::System::String* BDLBPFGGDAB; // 0x0
	::FBHGBBPGIDE* _FHBFMJIPBPN_k__BackingField; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* _KANFADFGACO_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILAGNIEFCB_JCJDEDFMINI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FILAGNIEFCB_JCJDEDFMINI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::UI::Extension::UILocalizationText* KKEIOLLBCJM()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + FILAGNIEFCB_JCJDEDFMINI_KKEIOLLBCJM_OFFSET))(this);
	}

	::FBHGBBPGIDE* HDBDPOJPCAG()
	{
		return ((::FBHGBBPGIDE*(*)(::PVOID))((::PBYTE)hIl2Cpp + FILAGNIEFCB_JCJDEDFMINI_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FILAGNIEFCB_JCJDEDFMINI_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void GKFLFNCAOII(::FBHGBBPGIDE* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FBHGBBPGIDE*))((::PBYTE)hIl2Cpp + FILAGNIEFCB_JCJDEDFMINI_GKFLFNCAOII_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void FJGJHGNACKK(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + FILAGNIEFCB_JCJDEDFMINI_FJGJHGNACKK_OFFSET))(this, HNKPIJBBEMN);
	}
};
