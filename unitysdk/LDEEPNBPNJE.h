#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define LDEEPNBPNJE_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x8451F0)
#define LDEEPNBPNJE_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LDEEPNBPNJE_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LDEEPNBPNJE_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define LDEEPNBPNJE_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define LDEEPNBPNJE_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x845200)
#define LDEEPNBPNJE_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define LDEEPNBPNJE__CTOR_OFFSET UNITYSDK_OFFSET(0x5B9200)

inline static constexpr unsigned int LDEEPNBPNJE_TypeDefinitionIndex = 79748;

struct alignas(4) LDEEPNBPNJE
{
	::System::Single BDEADEAAFPJ; // 0x10
	::System::Single BADGBBNNDBA; // 0x14
	::System::Single MJDDJHNJKLN; // 0x18

	::System::Void _ctor(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LDEEPNBPNJE__CTOR_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEEPNBPNJE_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEEPNBPNJE_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEEPNBPNJE_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEEPNBPNJE_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEEPNBPNJE_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEEPNBPNJE_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDEEPNBPNJE_OJDBLADOKEP_OFFSET))(this);
	}
};
