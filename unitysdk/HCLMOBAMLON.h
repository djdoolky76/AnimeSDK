#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MKDCIAMMBOO.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define HCLMOBAMLON_CKCJNGHCHLI_OFFSET UNITYSDK_OFFSET(0x1CB8A2B0)
#define HCLMOBAMLON_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CB8A080)
#define HCLMOBAMLON_FOPJKBMCIPI_OFFSET UNITYSDK_OFFSET(0x1CB8A3C0)
#define HCLMOBAMLON_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1CB8A170)
#define HCLMOBAMLON_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CB8A500)
#define HCLMOBAMLON_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CB8A510)
#define HCLMOBAMLON__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB8A070)

inline static constexpr unsigned int HCLMOBAMLON_TypeDefinitionIndex = 17936;

class HCLMOBAMLON : public ::System::Object
{
public:
	::MKDCIAMMBOO PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* FNBIEAFHFPN; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 IHPAEHDJNCP; // 0x38

	::System::Void _ctor(::MKDCIAMMBOO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MKDCIAMMBOO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HCLMOBAMLON__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLMOBAMLON_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLMOBAMLON_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* CKCJNGHCHLI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLMOBAMLON_CKCJNGHCHLI_OFFSET))(this);
	}

	::System::Int32 FOPJKBMCIPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLMOBAMLON_FOPJKBMCIPI_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HCLMOBAMLON_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLMOBAMLON_LHFANFEPJHL_OFFSET))(this);
	}
};
