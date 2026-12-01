#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define OLDKEMOONGP_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7C4D10)
#define OLDKEMOONGP_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define OLDKEMOONGP_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define OLDKEMOONGP_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x6BEFA0)
#define OLDKEMOONGP_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define OLDKEMOONGP_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7C4D20)
#define OLDKEMOONGP_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define OLDKEMOONGP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C4D00)

inline static constexpr unsigned int OLDKEMOONGP_TypeDefinitionIndex = 51226;

struct alignas(4) OLDKEMOONGP
{
	::System::Boolean HBOEPINPPMF; // 0x10
	::System::UInt64 ADLLDKLAJHG; // 0x11
	::System::UInt32 IHDEBNEILGL; // 0x19

	::System::Void _ctor(::System::Boolean HAPJHMAFOGK, ::System::UInt64 JGCGJCPCKAG, ::System::UInt32 JPAABCLPJFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64, ::System::UInt32))((::PBYTE)hIl2Cpp + OLDKEMOONGP__CTOR_OFFSET))(this, HAPJHMAFOGK, JGCGJCPCKAG, JPAABCLPJFL);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDKEMOONGP_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDKEMOONGP_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDKEMOONGP_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDKEMOONGP_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDKEMOONGP_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDKEMOONGP_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDKEMOONGP_OJDBLADOKEP_OFFSET))(this);
	}
};
