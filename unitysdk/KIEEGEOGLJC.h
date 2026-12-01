#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCAMOOBDJKP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KIEEGEOGLJC_AIIFBBCOAGE_OFFSET UNITYSDK_OFFSET(0x18069640)
#define KIEEGEOGLJC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x180693F0)
#define KIEEGEOGLJC_GOMNDBLPPPM_OFFSET UNITYSDK_OFFSET(0x180692B0)
#define KIEEGEOGLJC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x180694E0)
#define KIEEGEOGLJC_JDFICGAMLMJ_OFFSET UNITYSDK_OFFSET(0x18069170)
#define KIEEGEOGLJC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18069630)
#define KIEEGEOGLJC_OJHONAJPOGE_OFFSET UNITYSDK_OFFSET(0x180694F0)
#define KIEEGEOGLJC__CTOR_OFFSET UNITYSDK_OFFSET(0x18069160)

inline static constexpr unsigned int KIEEGEOGLJC_TypeDefinitionIndex = 17070;

class KIEEGEOGLJC : public ::System::Object
{
public:
	::JCAMOOBDJKP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 BOPKCOMIPCH; // 0x28
	::System::Int32 KGFPIMABGAI; // 0x2C
	::System::Int32 IECNOMHGFON; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36
	::System::Byte _padding0[0x1];
	::System::Int32 ONHKNPBPEHA; // 0x38

	::System::Void _ctor(::JCAMOOBDJKP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JCAMOOBDJKP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KIEEGEOGLJC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 JDFICGAMLMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEEGEOGLJC_JDFICGAMLMJ_OFFSET))(this);
	}

	::System::Int32 GOMNDBLPPPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEEGEOGLJC_GOMNDBLPPPM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEEGEOGLJC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KIEEGEOGLJC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 OJHONAJPOGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEEGEOGLJC_OJHONAJPOGE_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEEGEOGLJC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 AIIFBBCOAGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KIEEGEOGLJC_AIIFBBCOAGE_OFFSET))(this);
	}
};
