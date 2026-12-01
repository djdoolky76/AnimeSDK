#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Nap::NapECS { class EcsEntity; }

#define FNJEDEPGMGP_KFANLIMINEH_AJCIKMBIPJF_OFFSET UNITYSDK_OFFSET(0x1604F520)
#define FNJEDEPGMGP_KFANLIMINEH__CTOR_OFFSET UNITYSDK_OFFSET(0x1604F510)

inline static constexpr unsigned int FNJEDEPGMGP_KFANLIMINEH_TypeDefinitionIndex = 42537;

class FNJEDEPGMGP_KFANLIMINEH : public ::System::Object
{
public:
	::Nap::NapECS::EcsEntity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_KFANLIMINEH__CTOR_OFFSET))(this);
	}

	::System::Void AJCIKMBIPJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNJEDEPGMGP_KFANLIMINEH_AJCIKMBIPJF_OFFSET))(this);
	}
};
