#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine::UI { class InputField; }

#define GCPOLEAGOFH_DJHAFEJNFIN_DMKMJPCLOID_OFFSET UNITYSDK_OFFSET(0x19897B70)
#define GCPOLEAGOFH_DJHAFEJNFIN_IEJHBEINIED_OFFSET UNITYSDK_OFFSET(0x19897B80)
#define GCPOLEAGOFH_DJHAFEJNFIN_LINBGPEPHKA_OFFSET UNITYSDK_OFFSET(0x19897B60)
#define GCPOLEAGOFH_DJHAFEJNFIN_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x19897990)
#define GCPOLEAGOFH_DJHAFEJNFIN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x198978E0)
#define GCPOLEAGOFH_DJHAFEJNFIN_POAIKPEGNKB_OFFSET UNITYSDK_OFFSET(0x19897B90)
#define GCPOLEAGOFH_DJHAFEJNFIN__CTOR_OFFSET UNITYSDK_OFFSET(0x19897AD0)

inline static constexpr unsigned int GCPOLEAGOFH_DJHAFEJNFIN_TypeDefinitionIndex = 41633;

class GCPOLEAGOFH_DJHAFEJNFIN : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* LBLIOEOHNIB; // 0x0
	// static const ::System::String* EIEBIDMAPHG; // 0x0
	::UnityEngine::UI::InputField* _ALFKMOBBGND_k__BackingField; // 0x28
	::MoleMole::UIGeneralButtonController* _DJLINMPBPJF_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DJHAFEJNFIN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DJHAFEJNFIN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void LINBGPEPHKA(::UnityEngine::UI::InputField* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::InputField*))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DJHAFEJNFIN_LINBGPEPHKA_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::UIGeneralButtonController* DMKMJPCLOID()
	{
		return ((::MoleMole::UIGeneralButtonController*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DJHAFEJNFIN_DMKMJPCLOID_OFFSET))(this);
	}

	::UnityEngine::UI::InputField* IEJHBEINIED()
	{
		return ((::UnityEngine::UI::InputField*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DJHAFEJNFIN_IEJHBEINIED_OFFSET))(this);
	}

	::System::Void POAIKPEGNKB(::MoleMole::UIGeneralButtonController* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralButtonController*))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DJHAFEJNFIN_POAIKPEGNKB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCPOLEAGOFH_DJHAFEJNFIN_PBHNDPLMOKE_OFFSET))(this);
	}
};
