#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AECEIHNEPNB.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EAMEDPMHHJL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B392E0)
#define EAMEDPMHHJL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B39170)
#define EAMEDPMHHJL_IGLJOIFDGJI_OFFSET UNITYSDK_OFFSET(0x16B39180)
#define EAMEDPMHHJL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B39160)
#define EAMEDPMHHJL_OFJHLKNOHMC_OFFSET UNITYSDK_OFFSET(0x16B393D0)
#define EAMEDPMHHJL__CTOR_OFFSET UNITYSDK_OFFSET(0x16B0A630)

inline static constexpr unsigned int EAMEDPMHHJL_TypeDefinitionIndex = 15718;

class EAMEDPMHHJL : public ::System::Object
{
public:
	::AECEIHNEPNB PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x29
	::System::Byte FAENICJPIJI; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Single LJGNIIMBAMA; // 0x2C
	::System::Single LDJEDHKDEKF; // 0x30

	::System::Void _ctor(::AECEIHNEPNB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::AECEIHNEPNB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EAMEDPMHHJL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAMEDPMHHJL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EAMEDPMHHJL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single IGLJOIFDGJI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EAMEDPMHHJL_IGLJOIFDGJI_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAMEDPMHHJL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Single OFJHLKNOHMC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EAMEDPMHHJL_OFJHLKNOHMC_OFFSET))(this);
	}
};
