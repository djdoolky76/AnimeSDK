#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define CPCNOMNJJLJ_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x8757B0)
#define CPCNOMNJJLJ_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define CPCNOMNJJLJ_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define CPCNOMNJJLJ_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define CPCNOMNJJLJ_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define CPCNOMNJJLJ_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x8757C0)
#define CPCNOMNJJLJ_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define CPCNOMNJJLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x399110)

inline static constexpr unsigned int CPCNOMNJJLJ_TypeDefinitionIndex = 55403;

struct alignas(4) CPCNOMNJJLJ
{
	::System::Single PHJMDAFLPPL; // 0x10

	::System::Void _ctor(::System::Single MKGFMOECJJN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CPCNOMNJJLJ__CTOR_OFFSET))(this, MKGFMOECJJN);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCNOMNJJLJ_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCNOMNJJLJ_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCNOMNJJLJ_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCNOMNJJLJ_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCNOMNJJLJ_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCNOMNJJLJ_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCNOMNJJLJ_OJDBLADOKEP_OFFSET))(this);
	}
};
