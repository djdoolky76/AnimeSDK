#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/System/Object.h"

class FGMEMAHOLPB;
namespace MoleMole::Battle { class Entity; }

#define PNGGALEEBEP_DOLOPDEOOBE_OFFSET UNITYSDK_OFFSET(0x13137480)
#define PNGGALEEBEP_JIGBGIIKOOK_OFFSET UNITYSDK_OFFSET(0x13137380)
#define PNGGALEEBEP_LGCGHCIFFGH_OFFSET UNITYSDK_OFFSET(0x13137320)
#define PNGGALEEBEP_PHAEIKKGKLO_OFFSET UNITYSDK_OFFSET(0x13137470)
#define PNGGALEEBEP__CTOR_OFFSET UNITYSDK_OFFSET(0x13137460)

inline static constexpr unsigned int PNGGALEEBEP_TypeDefinitionIndex = 53967;

class PNGGALEEBEP : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GDNBFKJDGKD; // 0x10
	::FGMEMAHOLPB* _KMKBNAPHLLO_k__BackingField; // 0x18
	::System::Boolean CDJDECKBFMH; // 0x20
	::System::Boolean DMJEMHLNLJH; // 0x21
	::System::Byte _padding0[0x2];
	::MoleMole::Config::CampType AHIMGFFIFBF; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGGALEEBEP__CTOR_OFFSET))(this);
	}

	::System::Boolean LGCGHCIFFGH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGGALEEBEP_LGCGHCIFFGH_OFFSET))(this);
	}

	::System::Boolean JIGBGIIKOOK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGGALEEBEP_JIGBGIIKOOK_OFFSET))(this);
	}

	::System::Void PHAEIKKGKLO(::FGMEMAHOLPB* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::FGMEMAHOLPB*))((::PBYTE)hIl2Cpp + PNGGALEEBEP_PHAEIKKGKLO_OFFSET))(this, HNKPIJBBEMN);
	}

	::FGMEMAHOLPB* DOLOPDEOOBE()
	{
		return ((::FGMEMAHOLPB*(*)(::PVOID))((::PBYTE)hIl2Cpp + PNGGALEEBEP_DOLOPDEOOBE_OFFSET))(this);
	}
};
