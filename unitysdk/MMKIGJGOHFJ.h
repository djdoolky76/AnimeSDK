#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class UIBabeltowerTrickScoreRowWidgetController; }
namespace System { class String; }

#define MMKIGJGOHFJ_KICHJNBOOML_OFFSET UNITYSDK_OFFSET(0x1429AD20)
#define MMKIGJGOHFJ_KMMNCDPAPMG_OFFSET UNITYSDK_OFFSET(0x1429AD90)
#define MMKIGJGOHFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1429ACF0)

inline static constexpr unsigned int MMKIGJGOHFJ_TypeDefinitionIndex = 70285;

class MMKIGJGOHFJ
{
public:
	::System::String* NHKEOFJCJNA; // 0x28
	::System::Single GPBBLLJJGAN; // 0x30

	::System::Void _ctor(::System::String* KKNENPOHNIM, ::System::String* NHKEOFJCJNA, ::System::Single GPBBLLJJGAN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MMKIGJGOHFJ__CTOR_OFFSET))(this, KKNENPOHNIM, NHKEOFJCJNA, GPBBLLJJGAN);
	}

	::System::Void KICHJNBOOML(::MoleMole::UIBabeltowerTrickScoreRowWidgetController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickScoreRowWidgetController*))((::PBYTE)hIl2Cpp + MMKIGJGOHFJ_KICHJNBOOML_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void KMMNCDPAPMG(::MoleMole::UIBabeltowerTrickScoreRowWidgetController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickScoreRowWidgetController*))((::PBYTE)hIl2Cpp + MMKIGJGOHFJ_KMMNCDPAPMG_OFFSET))(this, JHCNJMPAMGC);
	}
};
