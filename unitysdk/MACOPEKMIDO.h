#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGBBKIOLDHE.h"
#include "unitysdk/AkActionOnEventType.h"
#include "unitysdk/EJMEMPKFLFI.h"
#include "unitysdk/GGLPCLKAGHI.h"
#include "unitysdk/JDODGAIDDJI.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/PGHHJNNIOPG.h"

#define MACOPEKMIDO_BDMEIKNHOJJ_OFFSET UNITYSDK_OFFSET(0x7E53A0)
#define MACOPEKMIDO_CMDBNGJEFPL_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define MACOPEKMIDO_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define MACOPEKMIDO_IFCIKDOFAEI_OFFSET UNITYSDK_OFFSET(0x4F85B0)
#define MACOPEKMIDO_LHNAOJKBGNK_OFFSET UNITYSDK_OFFSET(0x3D0060)
#define MACOPEKMIDO_OJDBLADOKEP_OFFSET UNITYSDK_OFFSET(0x7E53B0)
#define MACOPEKMIDO_OMMIONODMJC_OFFSET UNITYSDK_OFFSET(0x4BDBF0)
#define MACOPEKMIDO__CTOR_OFFSET UNITYSDK_OFFSET(0x749C20)

inline static constexpr unsigned int MACOPEKMIDO_TypeDefinitionIndex = 72600;

struct alignas(4) MACOPEKMIDO
{
	::System::UInt32 DOPMCLIFOCA; // 0x10
	::AkActionOnEventType DFJEDBPDFEE; // 0x14
	::EJMEMPKFLFI OLGHMKNNOIM; // 0x18
	::System::Int32 ACIJNDOPEBN; // 0x1C

	::System::Void _ctor(::System::UInt32 GJFHHEBPBIF, ::AkActionOnEventType EEGJLNBJNBI, ::EJMEMPKFLFI IBPIIEKJCPJ, ::System::Int32 IJGJKFKHMBJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::AkActionOnEventType, ::EJMEMPKFLFI, ::System::Int32))((::PBYTE)hIl2Cpp + MACOPEKMIDO__CTOR_OFFSET))(this, GJFHHEBPBIF, EEGJLNBJNBI, IBPIIEKJCPJ, IJGJKFKHMBJ);
	}

	::System::UInt16 BDMEIKNHOJJ()
	{
		return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + MACOPEKMIDO_BDMEIKNHOJJ_OFFSET))(this);
	}

	::AGBBKIOLDHE IFCIKDOFAEI()
	{
		return ((::AGBBKIOLDHE(*)(::PVOID))((::PBYTE)hIl2Cpp + MACOPEKMIDO_IFCIKDOFAEI_OFFSET))(this);
	}

	::JDODGAIDDJI HGKBAGECJLB()
	{
		return ((::JDODGAIDDJI(*)(::PVOID))((::PBYTE)hIl2Cpp + MACOPEKMIDO_HGKBAGECJLB_OFFSET))(this);
	}

	::GGLPCLKAGHI CMDBNGJEFPL()
	{
		return ((::GGLPCLKAGHI(*)(::PVOID))((::PBYTE)hIl2Cpp + MACOPEKMIDO_CMDBNGJEFPL_OFFSET))(this);
	}

	::System::Boolean LHNAOJKBGNK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MACOPEKMIDO_LHNAOJKBGNK_OFFSET))(this);
	}

	::System::Byte OMMIONODMJC()
	{
		return ((::System::Byte(*)(::PVOID))((::PBYTE)hIl2Cpp + MACOPEKMIDO_OMMIONODMJC_OFFSET))(this);
	}

	::Il2CppArray<::PGHHJNNIOPG>* OJDBLADOKEP()
	{
		return ((::Il2CppArray<::PGHHJNNIOPG>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MACOPEKMIDO_OJDBLADOKEP_OFFSET))(this);
	}
};
