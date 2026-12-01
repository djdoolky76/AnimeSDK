#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define IMJCOCEPOKG_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x891B40)
#define IMJCOCEPOKG_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define IMJCOCEPOKG_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define IMJCOCEPOKG_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define IMJCOCEPOKG_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define IMJCOCEPOKG_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x891B50)
#define IMJCOCEPOKG_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define IMJCOCEPOKG__CTOR_OFFSET UNITYSDK_OFFSET(0x5B9200)

inline static constexpr unsigned int IMJCOCEPOKG_TypeDefinitionIndex = 82317;

struct alignas(4) IMJCOCEPOKG
{
	::System::Single BDEADEAAFPJ; // 0x10
	::System::Single BADGBBNNDBA; // 0x14
	::System::Single MJDDJHNJKLN; // 0x18

	::System::Void _ctor(::System::Single CLNKAKKJGIA, ::System::Single NOIBMFMJHLC, ::System::Single HIMMKKMFJGD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + IMJCOCEPOKG__CTOR_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC, HIMMKKMFJGD);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCOCEPOKG_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCOCEPOKG_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCOCEPOKG_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCOCEPOKG_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCOCEPOKG_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCOCEPOKG_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMJCOCEPOKG_OJDBLADOKEP_OFFSET))(this);
	}
};
