#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define FGOOOMHMLIC_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x8033F0)
#define FGOOOMHMLIC_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FGOOOMHMLIC_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FGOOOMHMLIC_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x764190)
#define FGOOOMHMLIC_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define FGOOOMHMLIC_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x803400)
#define FGOOOMHMLIC_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define FGOOOMHMLIC__CTOR_OFFSET UNITYSDK_OFFSET(0x398B50)

inline static constexpr unsigned int FGOOOMHMLIC_TypeDefinitionIndex = 44058;

struct alignas(4) FGOOOMHMLIC
{
	::System::Boolean DLDIEPOBBKC; // 0x10

	::System::Void _ctor(::System::Boolean GEBPMAPMIEM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FGOOOMHMLIC__CTOR_OFFSET))(this, GEBPMAPMIEM);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOOOMHMLIC_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOOOMHMLIC_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOOOMHMLIC_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOOOMHMLIC_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOOOMHMLIC_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOOOMHMLIC_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOOOMHMLIC_OJDBLADOKEP_OFFSET))(this);
	}
};
