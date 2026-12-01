#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define JHJKIKBIJGF_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x88EBB0)
#define JHJKIKBIJGF_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define JHJKIKBIJGF_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define JHJKIKBIJGF_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x77C280)
#define JHJKIKBIJGF_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define JHJKIKBIJGF_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x88EBC0)
#define JHJKIKBIJGF_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define JHJKIKBIJGF__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6000)

inline static constexpr unsigned int JHJKIKBIJGF_TypeDefinitionIndex = 74222;

struct alignas(4) JHJKIKBIJGF
{
	::System::UInt32 KGOICPLLHNG; // 0x10
	::System::Single AMOBFNCPFAI; // 0x14
	::System::Int32 AMAMFDJDMMH; // 0x18

	::System::Void _ctor(::System::UInt32 EBBEDBFHHEI, ::System::Single HCCJHAKIOEI, ::System::Int32 ANBFMOEHGEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + JHJKIKBIJGF__CTOR_OFFSET))(this, EBBEDBFHHEI, HCCJHAKIOEI, ANBFMOEHGEB);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJKIKBIJGF_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJKIKBIJGF_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJKIKBIJGF_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJKIKBIJGF_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJKIKBIJGF_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJKIKBIJGF_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHJKIKBIJGF_OJDBLADOKEP_OFFSET))(this);
	}
};
