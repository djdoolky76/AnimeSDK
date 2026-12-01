#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define OLFPEDNOEBP_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7A4D50)
#define OLFPEDNOEBP_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define OLFPEDNOEBP_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define OLFPEDNOEBP_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define OLFPEDNOEBP_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define OLFPEDNOEBP_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7A4D60)
#define OLFPEDNOEBP_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define OLFPEDNOEBP__CTOR_OFFSET UNITYSDK_OFFSET(0x405360)

inline static constexpr unsigned int OLFPEDNOEBP_TypeDefinitionIndex = 41996;

struct alignas(4) OLFPEDNOEBP
{
	::System::UInt32 ELPOFOKMGHD; // 0x10
	::System::Single JIAPPFGDBGE; // 0x14

	::System::Void _ctor(::System::UInt32 CNCKBDPMCNM, ::System::Single GBBGIDHKKON)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + OLFPEDNOEBP__CTOR_OFFSET))(this, CNCKBDPMCNM, GBBGIDHKKON);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFPEDNOEBP_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFPEDNOEBP_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFPEDNOEBP_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFPEDNOEBP_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFPEDNOEBP_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFPEDNOEBP_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLFPEDNOEBP_OJDBLADOKEP_OFFSET))(this);
	}
};
