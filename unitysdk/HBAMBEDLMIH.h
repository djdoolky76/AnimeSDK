#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define HBAMBEDLMIH_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x77C270)
#define HBAMBEDLMIH_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define HBAMBEDLMIH_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define HBAMBEDLMIH_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x77C280)
#define HBAMBEDLMIH_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define HBAMBEDLMIH_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x77C290)
#define HBAMBEDLMIH_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define HBAMBEDLMIH__CTOR_OFFSET UNITYSDK_OFFSET(0x77C260)

inline static constexpr unsigned int HBAMBEDLMIH_TypeDefinitionIndex = 95814;

struct alignas(4) HBAMBEDLMIH
{
	::System::Boolean LELCBOICCJD; // 0x10
	::System::Single AMOBFNCPFAI; // 0x11

	::System::Void _ctor(::System::Boolean JBNOGNIOAAH, ::System::Single HCCJHAKIOEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + HBAMBEDLMIH__CTOR_OFFSET))(this, JBNOGNIOAAH, HCCJHAKIOEI);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAMBEDLMIH_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAMBEDLMIH_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAMBEDLMIH_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAMBEDLMIH_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAMBEDLMIH_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAMBEDLMIH_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBAMBEDLMIH_OJDBLADOKEP_OFFSET))(this);
	}
};
