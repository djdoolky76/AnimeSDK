#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define EFFOLEKPCIC_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x87FEE0)
#define EFFOLEKPCIC_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EFFOLEKPCIC_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EFFOLEKPCIC_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x77C280)
#define EFFOLEKPCIC_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define EFFOLEKPCIC_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x87FEF0)
#define EFFOLEKPCIC_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define EFFOLEKPCIC__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6000)

inline static constexpr unsigned int EFFOLEKPCIC_TypeDefinitionIndex = 88716;

struct alignas(4) EFFOLEKPCIC
{
	::System::UInt32 EMAKHOKBIJI; // 0x10
	::System::Single AMOBFNCPFAI; // 0x14
	::System::Int32 EIJLFALHGBG; // 0x18

	::System::Void _ctor(::System::UInt32 APAPLBBCICE, ::System::Single HCCJHAKIOEI, ::System::Int32 JAOJEDCCMND)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + EFFOLEKPCIC__CTOR_OFFSET))(this, APAPLBBCICE, HCCJHAKIOEI, JAOJEDCCMND);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFOLEKPCIC_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFOLEKPCIC_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFOLEKPCIC_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFOLEKPCIC_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFOLEKPCIC_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFOLEKPCIC_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFFOLEKPCIC_OJDBLADOKEP_OFFSET))(this);
	}
};
