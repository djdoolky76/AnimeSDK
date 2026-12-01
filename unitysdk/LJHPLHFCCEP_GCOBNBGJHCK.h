#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LJHPLHFCCEP;
namespace MoleMole::Battle { class Entity; }

#define LJHPLHFCCEP_GCOBNBGJHCK_DFIABFIDOPL_OFFSET UNITYSDK_OFFSET(0x15D958F0)
#define LJHPLHFCCEP_GCOBNBGJHCK_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x15D95320)
#define LJHPLHFCCEP_GCOBNBGJHCK_MDCIPGDLKDE_OFFSET UNITYSDK_OFFSET(0x15D958A0)
#define LJHPLHFCCEP_GCOBNBGJHCK_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x15D95590)
#define LJHPLHFCCEP_GCOBNBGJHCK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D95310)

inline static constexpr unsigned int LJHPLHFCCEP_GCOBNBGJHCK_TypeDefinitionIndex = 69613;

class LJHPLHFCCEP_GCOBNBGJHCK : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* CJAHLONALDK; // 0x10
	::LJHPLHFCCEP* LGINABFHCFO; // 0x18
	::System::Int32 EHBDOPOOGJI; // 0x20
	::System::Boolean DGFNCAJKKBA; // 0x24
	::System::Boolean EMIKHFEDGDN; // 0x25
	::System::Byte _padding0[0x2];
	::System::Single FAAPECJPMHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_GCOBNBGJHCK__CTOR_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_GCOBNBGJHCK_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Battle::Entity* CJAHLONALDK, ::System::Int32 OEBNGEGMEFP, ::System::Single FAAPECJPMHH, ::System::Boolean DGFNCAJKKBA, ::System::Boolean LHNFELAGHJO, ::LJHPLHFCCEP* JAAMOIBNCOD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean, ::LJHPLHFCCEP*))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_GCOBNBGJHCK_PJPMNEMEHCJ_OFFSET))(this, CJAHLONALDK, OEBNGEGMEFP, FAAPECJPMHH, DGFNCAJKKBA, LHNFELAGHJO, JAAMOIBNCOD);
	}

	::System::Void MDCIPGDLKDE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_GCOBNBGJHCK_MDCIPGDLKDE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DFIABFIDOPL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJHPLHFCCEP_GCOBNBGJHCK_DFIABFIDOPL_OFFSET))(this);
	}
};
