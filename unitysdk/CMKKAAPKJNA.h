#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DHMJCEDCBPF.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define CMKKAAPKJNA_CCDOGPLCGJH_OFFSET UNITYSDK_OFFSET(0x186094C0)
#define CMKKAAPKJNA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x186095D0)
#define CMKKAAPKJNA_FCPLCIMGFNI_OFFSET UNITYSDK_OFFSET(0x18608FE0)
#define CMKKAAPKJNA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x186096C0)
#define CMKKAAPKJNA_GNILMBKFCEK_OFFSET UNITYSDK_OFFSET(0x18609270)
#define CMKKAAPKJNA_HBDPOJCHONL_OFFSET UNITYSDK_OFFSET(0x18608ED0)
#define CMKKAAPKJNA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18609260)
#define CMKKAAPKJNA_IOJFMMKEEIO_OFFSET UNITYSDK_OFFSET(0x18609120)
#define CMKKAAPKJNA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18609800)
#define CMKKAAPKJNA_NAHPPKPIKPG_OFFSET UNITYSDK_OFFSET(0x186093B0)
#define CMKKAAPKJNA__CTOR_OFFSET UNITYSDK_OFFSET(0x18608EC0)

inline static constexpr unsigned int CMKKAAPKJNA_TypeDefinitionIndex = 14181;

class CMKKAAPKJNA : public ::System::Object
{
public:
	::DHMJCEDCBPF PCKGGOHFLAO; // 0x10
	::System::String* LAHBEDKOBJH; // 0x20
	::System::String* ICKGLCAHIHM; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* NPCEFMAHCNK; // 0x38
	::System::Int32 AMHBABEFONI; // 0x40
	::System::Int32 LHCAKJHOELO; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x4C
	::System::Int32 JEADLDDLJNL; // 0x50

	::System::Void _ctor(::DHMJCEDCBPF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DHMJCEDCBPF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CMKKAAPKJNA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HBDPOJCHONL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_HBDPOJCHONL_OFFSET))(this);
	}

	::System::Int32 FCPLCIMGFNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_FCPLCIMGFNI_OFFSET))(this);
	}

	::System::Int32 IOJFMMKEEIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_IOJFMMKEEIO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GNILMBKFCEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_GNILMBKFCEK_OFFSET))(this);
	}

	::System::String* NAHPPKPIKPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_NAHPPKPIKPG_OFFSET))(this);
	}

	::System::String* CCDOGPLCGJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_CCDOGPLCGJH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKKAAPKJNA_LHFANFEPJHL_OFFSET))(this);
	}
};
