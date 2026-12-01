#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define AOJCONAECAH_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x874D80)
#define AOJCONAECAH_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define AOJCONAECAH_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define AOJCONAECAH_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x789890)
#define AOJCONAECAH_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define AOJCONAECAH_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x874D90)
#define AOJCONAECAH_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define AOJCONAECAH__CTOR_OFFSET UNITYSDK_OFFSET(0x3F1280)

inline static constexpr unsigned int AOJCONAECAH_TypeDefinitionIndex = 69132;

struct alignas(4) AOJCONAECAH
{
	::System::UInt32 EMAKHOKBIJI; // 0x10
	::System::UInt32 ENPEIBOHNHL; // 0x14
	::System::Boolean PNHJAPEKGHN; // 0x18

	::System::Void _ctor(::System::UInt32 APAPLBBCICE, ::System::UInt32 DLMLKGIGNJD, ::System::Boolean MPMFIMJPNIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + AOJCONAECAH__CTOR_OFFSET))(this, APAPLBBCICE, DLMLKGIGNJD, MPMFIMJPNIA);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + AOJCONAECAH_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + AOJCONAECAH_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + AOJCONAECAH_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + AOJCONAECAH_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AOJCONAECAH_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + AOJCONAECAH_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOJCONAECAH_OJDBLADOKEP_OFFSET))(this);
	}
};
