#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define IJCOJAKKHCD_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x85F3E0)
#define IJCOJAKKHCD_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define IJCOJAKKHCD_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define IJCOJAKKHCD_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x77C280)
#define IJCOJAKKHCD_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define IJCOJAKKHCD_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x85F3F0)
#define IJCOJAKKHCD_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define IJCOJAKKHCD__CTOR_OFFSET UNITYSDK_OFFSET(0x3F1280)

inline static constexpr unsigned int IJCOJAKKHCD_TypeDefinitionIndex = 54525;

struct alignas(4) IJCOJAKKHCD
{
	::System::UInt32 EMAKHOKBIJI; // 0x10
	::System::UInt32 ENPEIBOHNHL; // 0x14
	::System::Boolean PNHJAPEKGHN; // 0x18

	::System::Void _ctor(::System::UInt32 APAPLBBCICE, ::System::UInt32 DLMLKGIGNJD, ::System::Boolean MPMFIMJPNIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + IJCOJAKKHCD__CTOR_OFFSET))(this, APAPLBBCICE, DLMLKGIGNJD, MPMFIMJPNIA);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCOJAKKHCD_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCOJAKKHCD_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCOJAKKHCD_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCOJAKKHCD_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCOJAKKHCD_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCOJAKKHCD_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCOJAKKHCD_OJDBLADOKEP_OFFSET))(this);
	}
};
