#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define JDCIDHHPKHC_KEDPBFIMIMH_DFIABFIDOPL_OFFSET UNITYSDK_OFFSET(0x19EC3DD0)
#define JDCIDHHPKHC_KEDPBFIMIMH_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x19EC3DE0)
#define JDCIDHHPKHC_KEDPBFIMIMH_MDCIPGDLKDE_OFFSET UNITYSDK_OFFSET(0x19EC3D80)
#define JDCIDHHPKHC_KEDPBFIMIMH_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x19EC3CB0)
#define JDCIDHHPKHC_KEDPBFIMIMH__CTOR_OFFSET UNITYSDK_OFFSET(0x19EC3CA0)

inline static constexpr unsigned int JDCIDHHPKHC_KEDPBFIMIMH_TypeDefinitionIndex = 59537;

class JDCIDHHPKHC_KEDPBFIMIMH : public ::System::Object
{
public:
	::System::Boolean DGFNCAJKKBA; // 0x10
	::System::Boolean EMIKHFEDGDN; // 0x11
	::System::Byte _padding0[0x2];
	::System::Single FAAPECJPMHH; // 0x14
	::System::Int32 EHBDOPOOGJI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_KEDPBFIMIMH__CTOR_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Battle::Entity* CJAHLONALDK, ::System::Int32 OEBNGEGMEFP, ::System::Single FAAPECJPMHH, ::System::Boolean DGFNCAJKKBA, ::System::Boolean LHNFELAGHJO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Int32, ::System::Single, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_KEDPBFIMIMH_PJPMNEMEHCJ_OFFSET))(this, CJAHLONALDK, OEBNGEGMEFP, FAAPECJPMHH, DGFNCAJKKBA, LHNFELAGHJO);
	}

	::System::Boolean DFIABFIDOPL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_KEDPBFIMIMH_DFIABFIDOPL_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_KEDPBFIMIMH_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void MDCIPGDLKDE(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDCIDHHPKHC_KEDPBFIMIMH_MDCIPGDLKDE_OFFSET))(this, HNKPIJBBEMN);
	}
};
