#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define AGFPLBJCCFA_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7FDF60)
#define AGFPLBJCCFA_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define AGFPLBJCCFA_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define AGFPLBJCCFA_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4F85B0)
#define AGFPLBJCCFA_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define AGFPLBJCCFA_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7FDF70)
#define AGFPLBJCCFA_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define AGFPLBJCCFA__CTOR_OFFSET UNITYSDK_OFFSET(0x7FDFD0)

inline static constexpr unsigned int AGFPLBJCCFA_TypeDefinitionIndex = 45788;

struct alignas(4) AGFPLBJCCFA
{
	::System::UInt32 DOPMCLIFOCA; // 0x10
	::System::UInt32 KGOICPLLHNG; // 0x14
	::System::UInt64 ADLLDKLAJHG; // 0x18
	::System::Single NMLDIKJOEPH; // 0x20
	::System::Single APLKBEGHNBL; // 0x24
	::System::UInt32 IHDEBNEILGL; // 0x28

	::System::Void _ctor(::System::UInt32 GJFHHEBPBIF, ::System::UInt32 EBBEDBFHHEI, ::System::UInt64 JGCGJCPCKAG, ::System::Single BBDMNCGNJMI, ::System::Single FKILEPPNPHA, ::System::UInt32 JPAABCLPJFL)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt64, ::System::Single, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + AGFPLBJCCFA__CTOR_OFFSET))(this, GJFHHEBPBIF, EBBEDBFHHEI, JGCGJCPCKAG, BBDMNCGNJMI, FKILEPPNPHA, JPAABCLPJFL);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFPLBJCCFA_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFPLBJCCFA_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFPLBJCCFA_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFPLBJCCFA_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFPLBJCCFA_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFPLBJCCFA_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGFPLBJCCFA_OJDBLADOKEP_OFFSET))(this);
	}
};
