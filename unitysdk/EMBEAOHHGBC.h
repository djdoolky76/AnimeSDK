#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDDHKFPBOAN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define EMBEAOHHGBC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x152A3B00)
#define EMBEAOHHGBC_FMKPDEMNLKB_OFFSET UNITYSDK_OFFSET(0x152A3D00)
#define EMBEAOHHGBC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x152A3AF0)
#define EMBEAOHHGBC_IIFHGLGHDAK_OFFSET UNITYSDK_OFFSET(0x152A3BF0)
#define EMBEAOHHGBC_IKLOGFDPIKL_OFFSET UNITYSDK_OFFSET(0x152A39E0)
#define EMBEAOHHGBC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x152A39D0)
#define EMBEAOHHGBC__CTOR_OFFSET UNITYSDK_OFFSET(0x152A39C0)

inline static constexpr unsigned int EMBEAOHHGBC_TypeDefinitionIndex = 14257;

class EMBEAOHHGBC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* HMKDLCEECMM; // 0x18
	::System::String* LGIOBANJOFL; // 0x20
	::System::String* LDIANKOJHHH; // 0x28
	::GDDHKFPBOAN PCKGGOHFLAO; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x41
	::System::Byte FAENICJPIJI; // 0x42

	::System::Void _ctor(::GDDHKFPBOAN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GDDHKFPBOAN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EMBEAOHHGBC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBEAOHHGBC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* IKLOGFDPIKL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBEAOHHGBC_IKLOGFDPIKL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMBEAOHHGBC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBEAOHHGBC_DJOBENINBLG_OFFSET))(this);
	}

	::System::String* IIFHGLGHDAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBEAOHHGBC_IIFHGLGHDAK_OFFSET))(this);
	}

	::System::String* FMKPDEMNLKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBEAOHHGBC_FMKPDEMNLKB_OFFSET))(this);
	}
};
