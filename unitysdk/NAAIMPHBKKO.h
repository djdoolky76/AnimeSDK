#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENHBJIAJAHH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define NAAIMPHBKKO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB8A850)
#define NAAIMPHBKKO_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x1BB8AA80)
#define NAAIMPHBKKO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB8ABC0)
#define NAAIMPHBKKO_HOEKFPDAEDC_OFFSET UNITYSDK_OFFSET(0x1BB8A940)
#define NAAIMPHBKKO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB8A840)
#define NAAIMPHBKKO_LJHINANHEOM_OFFSET UNITYSDK_OFFSET(0x1BB8A730)
#define NAAIMPHBKKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB8A720)

inline static constexpr unsigned int NAAIMPHBKKO_TypeDefinitionIndex = 16999;

class NAAIMPHBKKO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::ENHBJIAJAHH PCKGGOHFLAO; // 0x18
	::System::String* COBIJIOPMNO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 HPMABIDDGCH; // 0x34
	::System::Int32 LMKMJBAGCCH; // 0x38

	::System::Void _ctor(::ENHBJIAJAHH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ENHBJIAJAHH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NAAIMPHBKKO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* LJHINANHEOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAAIMPHBKKO_LJHINANHEOM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAAIMPHBKKO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAAIMPHBKKO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HOEKFPDAEDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAAIMPHBKKO_HOEKFPDAEDC_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAAIMPHBKKO_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NAAIMPHBKKO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
