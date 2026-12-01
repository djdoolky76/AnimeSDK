#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBPOAOBGNCM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define JDDCCPBBMKP_AHAMCFMEOML_OFFSET UNITYSDK_OFFSET(0x1781E6B0)
#define JDDCCPBBMKP_AMAAGLHJFHJ_OFFSET UNITYSDK_OFFSET(0x1781ECC0)
#define JDDCCPBBMKP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1781E800)
#define JDDCCPBBMKP_FNNIEEIOJKI_OFFSET UNITYSDK_OFFSET(0x1781EB80)
#define JDDCCPBBMKP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1781E7F0)
#define JDDCCPBBMKP_IHOMPHPPFNP_OFFSET UNITYSDK_OFFSET(0x1781EA30)
#define JDDCCPBBMKP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1781EB70)
#define JDDCCPBBMKP_LMLCHLLNEIM_OFFSET UNITYSDK_OFFSET(0x1781E8F0)
#define JDDCCPBBMKP__CTOR_OFFSET UNITYSDK_OFFSET(0x1781E6A0)

inline static constexpr unsigned int JDDCCPBBMKP_TypeDefinitionIndex = 11682;

class JDDCCPBBMKP : public ::System::Object
{
public:
	::DBPOAOBGNCM PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 AMAEOFCDIIK; // 0x28
	::System::Int32 GOAHGONMNIO; // 0x2C
	::System::Int32 ABKNCAJMKNN; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 KLFOKGJBLHE; // 0x38
	::System::Int32 EKDBKHLJECK; // 0x3C

	::System::Void _ctor(::DBPOAOBGNCM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DBPOAOBGNCM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JDDCCPBBMKP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 AHAMCFMEOML()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDCCPBBMKP_AHAMCFMEOML_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JDDCCPBBMKP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDCCPBBMKP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 LMLCHLLNEIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDCCPBBMKP_LMLCHLLNEIM_OFFSET))(this);
	}

	::System::Int32 IHOMPHPPFNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDCCPBBMKP_IHOMPHPPFNP_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDCCPBBMKP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FNNIEEIOJKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDCCPBBMKP_FNNIEEIOJKI_OFFSET))(this);
	}

	::System::Int32 AMAAGLHJFHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JDDCCPBBMKP_AMAAGLHJFHJ_OFFSET))(this);
	}
};
