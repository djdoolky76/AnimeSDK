#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECFMKLMODDN.h"

namespace MoleMole { class UIBabeltowerTrickLevelRowWidgetController; }
namespace System { class String; }

#define BAHKFFPPAMH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x14B49670)
#define BAHKFFPPAMH_KICHJNBOOML_OFFSET UNITYSDK_OFFSET(0x14B495F0)
#define BAHKFFPPAMH_KMMNCDPAPMG_OFFSET UNITYSDK_OFFSET(0x14B49660)
#define BAHKFFPPAMH__CTOR_OFFSET UNITYSDK_OFFSET(0x14B495C0)

inline static constexpr unsigned int BAHKFFPPAMH_TypeDefinitionIndex = 50729;

class BAHKFFPPAMH
{
public:
	::ECFMKLMODDN DGMKIJHFIFA; // 0x28
	::System::Single HNKPIJBBEMN; // 0x2C

	::System::Void _ctor(::System::String* KKNENPOHNIM, ::ECFMKLMODDN DGMKIJHFIFA, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::ECFMKLMODDN, ::System::Single))((::PBYTE)hIl2Cpp + BAHKFFPPAMH__CTOR_OFFSET))(this, KKNENPOHNIM, DGMKIJHFIFA, HNKPIJBBEMN);
	}

	::System::Void KICHJNBOOML(::MoleMole::UIBabeltowerTrickLevelRowWidgetController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickLevelRowWidgetController*))((::PBYTE)hIl2Cpp + BAHKFFPPAMH_KICHJNBOOML_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void KMMNCDPAPMG(::MoleMole::UIBabeltowerTrickLevelRowWidgetController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickLevelRowWidgetController*))((::PBYTE)hIl2Cpp + BAHKFFPPAMH_KMMNCDPAPMG_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::BAHKFFPPAMH* FCMCFAJKCED(::ECFMKLMODDN DGMKIJHFIFA, ::System::Single HNKPIJBBEMN)
	{
		return ((::BAHKFFPPAMH*(*)(::ECFMKLMODDN, ::System::Single))((::PBYTE)hIl2Cpp + BAHKFFPPAMH_FCMCFAJKCED_OFFSET))(DGMKIJHFIFA, HNKPIJBBEMN);
	}
};
