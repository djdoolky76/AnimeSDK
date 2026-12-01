#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole { class UIBabeltowerTrickScoreRowWidgetController; }
namespace System { class String; }

#define EPJDJNJJHBI_KICHJNBOOML_OFFSET UNITYSDK_OFFSET(0x1ACA1E90)
#define EPJDJNJJHBI_KMMNCDPAPMG_OFFSET UNITYSDK_OFFSET(0x1ACA1EF0)
#define EPJDJNJJHBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA1E60)

inline static constexpr unsigned int EPJDJNJJHBI_TypeDefinitionIndex = 42183;

class EPJDJNJJHBI
{
public:
	::System::Int32 OBFIMNGAFCK; // 0x28

	::System::Void _ctor(::System::String* KKNENPOHNIM, ::System::Int32 OBFIMNGAFCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + EPJDJNJJHBI__CTOR_OFFSET))(this, KKNENPOHNIM, OBFIMNGAFCK);
	}

	::System::Void KICHJNBOOML(::MoleMole::UIBabeltowerTrickScoreRowWidgetController* KALKEPJLGIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickScoreRowWidgetController*))((::PBYTE)hIl2Cpp + EPJDJNJJHBI_KICHJNBOOML_OFFSET))(this, KALKEPJLGIN);
	}

	::System::Void KMMNCDPAPMG(::MoleMole::UIBabeltowerTrickScoreRowWidgetController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIBabeltowerTrickScoreRowWidgetController*))((::PBYTE)hIl2Cpp + EPJDJNJJHBI_KMMNCDPAPMG_OFFSET))(this, JHCNJMPAMGC);
	}
};
