#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class UIBabeltowerTrickScoreRowWidgetController; }
namespace System { class String; }

#define LKFBIHKAIBO_KICHJNBOOML_OFFSET UNITYSDK_OFFSET(0x1681E030)
#define LKFBIHKAIBO_KMMNCDPAPMG_OFFSET UNITYSDK_OFFSET(0x1681E090)
#define LKFBIHKAIBO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1681E000)
#define LKFBIHKAIBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1681DFD0)

inline static constexpr unsigned int LKFBIHKAIBO_TypeDefinitionIndex = 49589;

class LKFBIHKAIBO
{
public:
	::System::Int32 NPEBDKCKMOI; // 0x28
	::System::Int32 HNKPIJBBEMN; // 0x2C

	::System::Void _ctor(::System::String* KKNENPOHNIM, ::System::Int32 NPEBDKCKMOI, ::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LKFBIHKAIBO__CTOR_OFFSET))(this, KKNENPOHNIM, NPEBDKCKMOI, HNKPIJBBEMN);
	}

	::System::Void _ctor_1(::System::String* KKNENPOHNIM, ::System::Boolean HCMFNPLBALN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + LKFBIHKAIBO__CTOR_1_OFFSET))(this, KKNENPOHNIM, HCMFNPLBALN);
	}

	::System::Void KICHJNBOOML(::MoleMole::UIBabeltowerTrickScoreRowWidgetController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickScoreRowWidgetController*))((::PBYTE)hIl2Cpp + LKFBIHKAIBO_KICHJNBOOML_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void KMMNCDPAPMG(::MoleMole::UIBabeltowerTrickScoreRowWidgetController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickScoreRowWidgetController*))((::PBYTE)hIl2Cpp + LKFBIHKAIBO_KMMNCDPAPMG_OFFSET))(this, JHCNJMPAMGC);
	}
};
