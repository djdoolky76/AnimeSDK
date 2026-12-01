#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define FNALKMKIPCC_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7DFCC0)
#define FNALKMKIPCC_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FNALKMKIPCC_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FNALKMKIPCC_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x6BEFA0)
#define FNALKMKIPCC_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FNALKMKIPCC_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7DFCD0)
#define FNALKMKIPCC_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define FNALKMKIPCC__CTOR_OFFSET UNITYSDK_OFFSET(0x38F7F0)

inline static constexpr unsigned int FNALKMKIPCC_TypeDefinitionIndex = 49834;

struct alignas(4) FNALKMKIPCC
{
	::System::UInt32 CFBOHMPEPPP; // 0x10
	::System::Boolean ONNPPCAJOAM; // 0x14
	::System::Boolean BJDGKLHBNGL; // 0x15

	::System::Void _ctor(::System::UInt32 NKNFIFLPMIP, ::System::Boolean AJFEGCIIIFK, ::System::Boolean OLBFAJOPAKN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + FNALKMKIPCC__CTOR_OFFSET))(this, NKNFIFLPMIP, AJFEGCIIIFK, OLBFAJOPAKN);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + FNALKMKIPCC_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + FNALKMKIPCC_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + FNALKMKIPCC_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + FNALKMKIPCC_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FNALKMKIPCC_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + FNALKMKIPCC_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNALKMKIPCC_OJDBLADOKEP_OFFSET))(this);
	}
};
