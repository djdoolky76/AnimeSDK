#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define KLHPKIJBFCE_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x84BF90)
#define KLHPKIJBFCE_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define KLHPKIJBFCE_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define KLHPKIJBFCE_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x77C280)
#define KLHPKIJBFCE_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define KLHPKIJBFCE_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x84BFA0)
#define KLHPKIJBFCE_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define KLHPKIJBFCE__CTOR_OFFSET UNITYSDK_OFFSET(0x42C020)

inline static constexpr unsigned int KLHPKIJBFCE_TypeDefinitionIndex = 86943;

struct alignas(4) KLHPKIJBFCE
{
	::System::Single MOEFFFMFOHE; // 0x10
	::System::Single CPNFIKGAKJL; // 0x14

	::System::Void _ctor(::System::Single ODHPOBGDKHN, ::System::Single FLIPCNFFKCM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + KLHPKIJBFCE__CTOR_OFFSET))(this, ODHPOBGDKHN, FLIPCNFFKCM);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPKIJBFCE_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPKIJBFCE_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPKIJBFCE_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPKIJBFCE_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPKIJBFCE_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPKIJBFCE_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLHPKIJBFCE_OJDBLADOKEP_OFFSET))(this);
	}
};
