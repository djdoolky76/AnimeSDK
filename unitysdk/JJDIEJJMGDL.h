#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OFEGGBIGDNG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define JJDIEJJMGDL_BCMMCEFNLND_OFFSET UNITYSDK_OFFSET(0x1CBA7240)
#define JJDIEJJMGDL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CBA7140)
#define JJDIEJJMGDL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1CBA7490)
#define JJDIEJJMGDL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CBA7130)
#define JJDIEJJMGDL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CBA7230)
#define JJDIEJJMGDL_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x1CBA7350)
#define JJDIEJJMGDL_OBDCFGOPLGA_OFFSET UNITYSDK_OFFSET(0x1CBA6FF0)
#define JJDIEJJMGDL_OBLKFLPAILE_OFFSET UNITYSDK_OFFSET(0x1CBA6E90)
#define JJDIEJJMGDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBA6E80)

inline static constexpr unsigned int JJDIEJJMGDL_TypeDefinitionIndex = 16592;

class JJDIEJJMGDL : public ::System::Object
{
public:
	::System::String* NHAEFEPAABH; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::OFEGGBIGDNG PCKGGOHFLAO; // 0x20
	::System::Int32 JPHIFBGJEIH; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x34
	::System::Int32 NJIOIGALGHN; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean FGFJEKDONHM; // 0x3E
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3F

	::System::Void _ctor(::OFEGGBIGDNG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OFEGGBIGDNG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JJDIEJJMGDL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean OBLKFLPAILE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDIEJJMGDL_OBLKFLPAILE_OFFSET))(this);
	}

	::System::Int32 OBDCFGOPLGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDIEJJMGDL_OBDCFGOPLGA_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + JJDIEJJMGDL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDIEJJMGDL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDIEJJMGDL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* BCMMCEFNLND()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDIEJJMGDL_BCMMCEFNLND_OFFSET))(this);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDIEJJMGDL_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JJDIEJJMGDL_GCBPCEEKCKB_OFFSET))(this);
	}
};
