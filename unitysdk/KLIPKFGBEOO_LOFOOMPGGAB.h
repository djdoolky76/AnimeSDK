#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PCGIGJAMABI_HAHNLOCEINK.h"

class KLIPKFGBEOO_PFIDKHACHPC;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }

#define KLIPKFGBEOO_LOFOOMPGGAB_KGFEMGFDLPB_OFFSET UNITYSDK_OFFSET(0x18146750)
#define KLIPKFGBEOO_LOFOOMPGGAB_PMLFGJJLEFI_OFFSET UNITYSDK_OFFSET(0x18146CE0)
#define KLIPKFGBEOO_LOFOOMPGGAB__CTOR_OFFSET UNITYSDK_OFFSET(0x18146740)

inline static constexpr unsigned int KLIPKFGBEOO_LOFOOMPGGAB_TypeDefinitionIndex = 78982;

class KLIPKFGBEOO_LOFOOMPGGAB : public ::System::Object
{
public:
	::System::Action_1<::System::Object*>* DKNPACKFMGM; // 0x10
	::KLIPKFGBEOO_PFIDKHACHPC* JOKIHLJDNPP; // 0x18
	::MoleMole::Battle::Entity* FJMKJNLDGLJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIPKFGBEOO_LOFOOMPGGAB__CTOR_OFFSET))(this);
	}

	::System::Void KGFEMGFDLPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIPKFGBEOO_LOFOOMPGGAB_KGFEMGFDLPB_OFFSET))(this);
	}

	::System::Void PMLFGJJLEFI(::PCGIGJAMABI_HAHNLOCEINK FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::PCGIGJAMABI_HAHNLOCEINK))((::PBYTE)hIl2Cpp + KLIPKFGBEOO_LOFOOMPGGAB_PMLFGJJLEFI_OFFSET))(this, FCHGCOHPANN);
	}
};
