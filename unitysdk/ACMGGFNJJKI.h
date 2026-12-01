#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LFMCPPODKOB.h"

namespace MoleMole { class UIBabeltowerTrickScoreRowWidgetController; }
namespace System { class String; }

#define ACMGGFNJJKI_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1E917420)
#define ACMGGFNJJKI_KICHJNBOOML_OFFSET UNITYSDK_OFFSET(0x1E917210)
#define ACMGGFNJJKI_KMMNCDPAPMG_OFFSET UNITYSDK_OFFSET(0x1E9174E0)
#define ACMGGFNJJKI__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1E9171E0)
#define ACMGGFNJJKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1E9171A0)

inline static constexpr unsigned int ACMGGFNJJKI_TypeDefinitionIndex = 44738;

class ACMGGFNJJKI
{
public:
	::LFMCPPODKOB EDLHIBBHHIK; // 0x28
	::System::Single HNKPIJBBEMN; // 0x2C
	::System::Boolean JPDCBEEINKJ; // 0x30
	::System::Boolean HJCBHEOOJLN; // 0x31

	::System::Void _ctor(::System::String* KKNENPOHNIM, ::LFMCPPODKOB EDLHIBBHHIK, ::System::Single HNKPIJBBEMN, ::System::Boolean HJCBHEOOJLN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::LFMCPPODKOB, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ACMGGFNJJKI__CTOR_OFFSET))(this, KKNENPOHNIM, EDLHIBBHHIK, HNKPIJBBEMN, HJCBHEOOJLN);
	}

	::System::Void _ctor_1(::System::String* KKNENPOHNIM, ::System::Boolean JPDCBEEINKJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + ACMGGFNJJKI__CTOR_1_OFFSET))(this, KKNENPOHNIM, JPDCBEEINKJ);
	}

	::System::Void KICHJNBOOML(::MoleMole::UIBabeltowerTrickScoreRowWidgetController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickScoreRowWidgetController*))((::PBYTE)hIl2Cpp + ACMGGFNJJKI_KICHJNBOOML_OFFSET))(this, KALKEPJLGIN);
	}

	static ::ACMGGFNJJKI* FCMCFAJKCED(::LFMCPPODKOB EDLHIBBHHIK, ::System::Single HNKPIJBBEMN, ::System::Boolean HJCBHEOOJLN)
	{
		return ((::ACMGGFNJJKI*(*)(::LFMCPPODKOB, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + ACMGGFNJJKI_FCMCFAJKCED_OFFSET))(EDLHIBBHHIK, HNKPIJBBEMN, HJCBHEOOJLN);
	}

	::System::Void KMMNCDPAPMG(::MoleMole::UIBabeltowerTrickScoreRowWidgetController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickScoreRowWidgetController*))((::PBYTE)hIl2Cpp + ACMGGFNJJKI_KMMNCDPAPMG_OFFSET))(this, JHCNJMPAMGC);
	}
};
