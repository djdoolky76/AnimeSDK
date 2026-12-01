#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JLEBFDIAJOF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ADMLNGHMIKJ_AMPCFKHNOEL_OFFSET UNITYSDK_OFFSET(0x16B07CF0)
#define ADMLNGHMIKJ_CGCMGNDHEFH_OFFSET UNITYSDK_OFFSET(0x16B07BB0)
#define ADMLNGHMIKJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16B07AB0)
#define ADMLNGHMIKJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16B07BA0)
#define ADMLNGHMIKJ_HPKKHBDBJDA_OFFSET UNITYSDK_OFFSET(0x16B07E30)
#define ADMLNGHMIKJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16B07AA0)
#define ADMLNGHMIKJ_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x16B07F70)
#define ADMLNGHMIKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16B07A90)

inline static constexpr unsigned int ADMLNGHMIKJ_TypeDefinitionIndex = 10008;

class ADMLNGHMIKJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JLEBFDIAJOF PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 JBIINEMDBKJ; // 0x2C
	::System::Int32 NABAHOPBNPM; // 0x30
	::System::Int32 KHEKFMFIJGO; // 0x34
	::System::Int32 CGEMGDNLLDP; // 0x38

	::System::Void _ctor(::JLEBFDIAJOF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JLEBFDIAJOF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ADMLNGHMIKJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMLNGHMIKJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMLNGHMIKJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ADMLNGHMIKJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CGCMGNDHEFH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMLNGHMIKJ_CGCMGNDHEFH_OFFSET))(this);
	}

	::System::Int32 AMPCFKHNOEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMLNGHMIKJ_AMPCFKHNOEL_OFFSET))(this);
	}

	::System::Int32 HPKKHBDBJDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMLNGHMIKJ_HPKKHBDBJDA_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADMLNGHMIKJ_PHLGLDBDAEB_OFFSET))(this);
	}
};
