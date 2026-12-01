#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBMLGOPIOMA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define OFGHCHLGFAD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1EDB44B0)
#define OFGHCHLGFAD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1EDB45A0)
#define OFGHCHLGFAD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1EDB46F0)
#define OFGHCHLGFAD_NAMCAFLDPNM_OFFSET UNITYSDK_OFFSET(0x1EDB4370)
#define OFGHCHLGFAD_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x1EDB45B0)
#define OFGHCHLGFAD__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDB4360)

inline static constexpr unsigned int OFGHCHLGFAD_TypeDefinitionIndex = 17857;

class OFGHCHLGFAD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KBMLGOPIOMA PCKGGOHFLAO; // 0x18
	::System::Int32 OEGCBKJOFGH; // 0x28
	::System::Int32 KHEKFMFIJGO; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::KBMLGOPIOMA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBMLGOPIOMA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OFGHCHLGFAD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 NAMCAFLDPNM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGHCHLGFAD_NAMCAFLDPNM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGHCHLGFAD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OFGHCHLGFAD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGHCHLGFAD_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGHCHLGFAD_LHFANFEPJHL_OFFSET))(this);
	}
};
